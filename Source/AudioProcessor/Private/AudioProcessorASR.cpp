#include "AudioProcessorASR.h"
#include "WebSocketsModule.h"
#include "AudioCaptureCore.h"
#include "AudioCapture.h"
#include "Misc/Base64.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "Async/Async.h"
#include "Engine/Engine.h"
#include "Modules/ModuleManager.h"
#include "HAL/PlatformProcess.h"

UAudioProcessorASR::UAudioProcessorASR()
    : bIsConnected(false)
    , bIsRecognizing(false)
    , SampleRate(16000)
    , Channels(1)
    , SelectedDeviceIndex(-1)
{
}

UAudioProcessorASR* UAudioProcessorASR::CreateASRClient(UObject* WorldContextObject, const FString& ServerURL)
{
    UAudioProcessorASR* NewClient = NewObject<UAudioProcessorASR>();
    NewClient->ServerURL = ServerURL;
    NewClient->SampleRate = 16000;
    NewClient->Channels = 1;
    
    return NewClient;
}

bool UAudioProcessorASR::ConnectToServer()
{
    if (bIsConnected)
    {
        UE_LOG(LogTemp, Warning, TEXT("ASR client is already connected"));
        return true;
    }

    // 使用延迟初始化避免模块加载问题
    if (GEngine && GEngine->GetWorld())
    {
        GEngine->GetWorld()->GetTimerManager().SetTimerForNextTick([this]()
        {
            this->InitializeWebSocket();
        });
    }
    else
    {
        InitializeWebSocket();
    }
    
    return true;
}

void UAudioProcessorASR::DisconnectFromServer()
{
    UE_LOG(LogTemp, Log, TEXT("DisconnectFromServer called"));
    
    StopRecognition();
    
    // 发送停止消息
    if (WebSocket.IsValid() && WebSocket->IsConnected())
    {
        TSharedPtr<FJsonObject> StopMessage = MakeShared<FJsonObject>();
        StopMessage->SetBoolField(TEXT("is_speaking"), false);
        
        FString JsonString;
        TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&JsonString);
        FJsonSerializer::Serialize(StopMessage.ToSharedRef(), Writer);
        
        WebSocket->Send(JsonString);
        UE_LOG(LogTemp, Log, TEXT("📤 Sending is_speaking=false on disconnect"));
        
        // 给一点时间发送
        FPlatformProcess::Sleep(0.05f);
        
        // 关闭连接
        WebSocket->Close();
    }
    
    bIsConnected = false;
}

bool UAudioProcessorASR::StartRecognition(int32 DeviceIndex)
{
    if (!bIsConnected)
    {
        UE_LOG(LogTemp, Error, TEXT("ASR client is not connected to server"));
        OnError.Broadcast("Not connected to ASR server");
        return false;
    }

    if (bIsRecognizing)
    {
        UE_LOG(LogTemp, Warning, TEXT("ASR recognition is already running"));
        return true;
    }

    SelectedDeviceIndex = DeviceIndex;

    // 停止之前的捕获
    if (AudioCapture.IsValid())
    {
        AudioCapture->StopStream();
        AudioCapture.Reset();
    }

    // 清空缓冲区
    {
        FScopeLock Lock(&AudioBufferCritical);
        AudioBuffer.Empty();
    }

    // 发送开始说话信号
    if (WebSocket.IsValid() && WebSocket->IsConnected())
    {
        TSharedPtr<FJsonObject> StartMessage = MakeShared<FJsonObject>();
        StartMessage->SetBoolField(TEXT("is_speaking"), true);
        
        FString JsonString;
        TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&JsonString);
        FJsonSerializer::Serialize(StartMessage.ToSharedRef(), Writer);
        
        UE_LOG(LogTemp, Log, TEXT("📤 Sending is_speaking=true: %s"), *JsonString);
        WebSocket->Send(JsonString);
        
        FPlatformProcess::Sleep(0.1f);
    }

    // 创建音频捕获对象
    AudioCapture = MakeShared<Audio::FAudioCapture>();

    // 设置音频捕获参数
    Audio::FAudioCaptureDeviceParams Params;
    if (DeviceIndex >= 0)
    {
        Params.DeviceIndex = DeviceIndex;
        UE_LOG(LogTemp, Log, TEXT("Using audio device index: %d"), DeviceIndex);
    }
    
    // 使用新的回调API
    Audio::FOnAudioCaptureFunction OnCapture = [this](const void* AudioData, int32 NumFrames, int32 InNumChannels, int32 InSampleRate, double StreamTime, bool bOverflow)
    {
        this->OnAudioCapture(AudioData, NumFrames, InNumChannels, InSampleRate, StreamTime, bOverflow);
    };

    // 开始音频捕获
    UE_LOG(LogTemp, Log, TEXT("Opening audio capture stream..."));
    if (!AudioCapture->OpenAudioCaptureStream(Params, MoveTemp(OnCapture), 1024))
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to open audio capture stream"));
        OnError.Broadcast("Failed to open audio capture stream. Please check microphone permissions.");
        AudioCapture.Reset();
        return false;
    }

    if (!AudioCapture->StartStream())
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to start audio capture stream"));
        OnError.Broadcast("Failed to start audio capture stream");
        AudioCapture.Reset();
        return false;
    }

    bIsRecognizing = true;
    UE_LOG(LogTemp, Log, TEXT("✅ ASR recognition started successfully (using buffer threshold mode)"));

    return true;
}

void UAudioProcessorASR::StopRecognition()
{
    if (!bIsRecognizing)
    {
        return;
    }

    UE_LOG(LogTemp, Log, TEXT("Stopping ASR recognition"));
    
    bIsRecognizing = false;

    // 停止音频捕获
    if (AudioCapture.IsValid())
    {
        AudioCapture->StopStream();
        AudioCapture.Reset();
    }

    // 清空音频缓冲区
    {
        FScopeLock Lock(&AudioBufferCritical);
        AudioBuffer.Empty();
    }

    UE_LOG(LogTemp, Log, TEXT("ASR recognition stopped"));
}

TArray<FAudioDeviceInfo> UAudioProcessorASR::GetAudioInputDevices()
{
    TArray<FAudioDeviceInfo> Devices;
    
    TArray<Audio::FCaptureDeviceInfo> CaptureDevices;
    
    // 创建临时音频捕获对象来获取设备列表
    TSharedPtr<Audio::FAudioCapture> TempAudioCapture = MakeShared<Audio::FAudioCapture>();
    if (TempAudioCapture.IsValid())
    {
        int32 DeviceCount = TempAudioCapture->GetCaptureDevicesAvailable(CaptureDevices);
        UE_LOG(LogTemp, Log, TEXT("Found %d audio capture devices"), DeviceCount);
        
        for (int32 i = 0; i < CaptureDevices.Num(); i++)
        {
            const Audio::FCaptureDeviceInfo& DeviceInfo = CaptureDevices[i];
            
            FAudioDeviceInfo Device;
            Device.DeviceIndex = i;
            Device.DeviceName = FString(DeviceInfo.DeviceName);
            Device.InputChannels = DeviceInfo.InputChannels;
            Device.SampleRate = DeviceInfo.PreferredSampleRate;
            
            UE_LOG(LogTemp, Log, TEXT("Device %d: %s (Channels: %d, SampleRate: %d)"), 
                   i, *Device.DeviceName, Device.InputChannels, Device.SampleRate);
            
            Devices.Add(Device);
        }
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to create audio capture for device enumeration"));
    }
    
    // 触发委托
    OnAudioDevicesListed.Broadcast(Devices);
    
    return Devices;
}

void UAudioProcessorASR::BeginDestroy()
{
    UE_LOG(LogTemp, Log, TEXT("UAudioProcessorASR BeginDestroy"));
    
    // 先标记为非连接状态，防止新的回调执行
    bIsConnected = false;
    bIsRecognizing = false;
    
    // 立即解绑WebSocket事件，防止在销毁过程中触发回调
    if (WebSocket.IsValid())
    {
        // 清除所有事件绑定
        WebSocket->OnConnected().Clear();
        WebSocket->OnConnectionError().Clear();
        WebSocket->OnClosed().Clear();
        WebSocket->OnMessage().Clear();
        WebSocket->OnBinaryMessage().Clear();
        
        UE_LOG(LogTemp, Log, TEXT("WebSocket events unbound"));
    }
    
    // 然后执行清理
    Cleanup();
    
    Super::BeginDestroy();
}

void UAudioProcessorASR::InitializeWebSocket()
{
    // 确保WebSocket模块已正确加载
    if (!FModuleManager::Get().IsModuleLoaded("WebSockets"))
    {
        UE_LOG(LogTemp, Log, TEXT("WebSockets module not loaded, attempting to load..."));
        
        // 使用LoadModule而不是LoadModuleChecked来避免断言
        IModuleInterface* WebSocketModuleInterface = FModuleManager::Get().LoadModule("WebSockets");
        if (!WebSocketModuleInterface)
        {
            UE_LOG(LogTemp, Error, TEXT("Failed to load WebSockets module"));
            
            // 在游戏线程上报告错误
            AsyncTask(ENamedThreads::GameThread, [this]()
            {
                OnError.Broadcast(TEXT("Failed to load WebSockets module. Please ensure your project supports WebSockets."));
            });
            return;
        }
        
        UE_LOG(LogTemp, Log, TEXT("WebSockets module loaded successfully"));
    }

    // 获取WebSocket模块
    FWebSocketsModule* WebSocketModule = FModuleManager::Get().GetModulePtr<FWebSocketsModule>("WebSockets");
    if (!WebSocketModule)
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to get WebSockets module instance"));
        
        AsyncTask(ENamedThreads::GameThread, [this]()
        {
            OnError.Broadcast(TEXT("WebSockets module is not available."));
        });
        return;
    }

    // 创建WebSocket连接
    WebSocket = WebSocketModule->CreateWebSocket(ServerURL);
    if (!WebSocket.IsValid())
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to create WebSocket instance"));
        
        AsyncTask(ENamedThreads::GameThread, [this]()
        {
            OnError.Broadcast(TEXT("Failed to create WebSocket connection."));
        });
        return;
    }

    UE_LOG(LogTemp, Log, TEXT("WebSocket created successfully for URL: %s"), *ServerURL);

    // 绑定事件处理 - 使用弱引用避免循环引用
    TWeakObjectPtr<UAudioProcessorASR> WeakThis(this);
    
    WebSocket->OnConnected().AddLambda([WeakThis]()
    {
        if (!WeakThis.IsValid()) return;
        
        AsyncTask(ENamedThreads::GameThread, [WeakThis]()
        {
            if (WeakThis.IsValid())
            {
                WeakThis->OnWebSocketConnected();
            }
        });
    });

    WebSocket->OnConnectionError().AddLambda([WeakThis](const FString& Error)
    {
        if (!WeakThis.IsValid()) return;
        
        AsyncTask(ENamedThreads::GameThread, [WeakThis, Error]()
        {
            if (WeakThis.IsValid())
            {
                WeakThis->OnWebSocketConnectionError(Error);
            }
        });
    });

    WebSocket->OnClosed().AddLambda([WeakThis](int32 StatusCode, const FString& Reason, bool bWasClean)
    {
        if (!WeakThis.IsValid()) return;
        
        AsyncTask(ENamedThreads::GameThread, [WeakThis, StatusCode, Reason, bWasClean]()
        {
            if (WeakThis.IsValid())
            {
                WeakThis->OnWebSocketClosed(StatusCode, Reason, bWasClean);
            }
        });
    });

    WebSocket->OnMessage().AddLambda([WeakThis](const FString& Message)
    {
        if (!WeakThis.IsValid()) return;
        
        AsyncTask(ENamedThreads::GameThread, [WeakThis, Message]()
        {
            if (WeakThis.IsValid())
            {
                WeakThis->OnWebSocketMessage(Message);
            }
        });
    });

    // 开始连接
    UE_LOG(LogTemp, Log, TEXT("Connecting to ASR server: %s"), *ServerURL);
    WebSocket->Connect();
}

void UAudioProcessorASR::OnAudioCapture(const void* AudioData, int32 NumFrames, int32 InNumChannels, int32 InSampleRate, double StreamTime, bool bOverflow)
{
    if (!bIsRecognizing || !bIsConnected)
    {
        return;
    }

    if (bOverflow)
    {
        UE_LOG(LogTemp, Warning, TEXT("Audio capture overflow detected"));
    }

    const float* FloatData = static_cast<const float*>(AudioData);
    
    // 48kHz -> 16kHz 重采样
    int32 ResampleRate = InSampleRate / SampleRate;
    
    TArray<uint8> TempBuffer;
    
    for (int32 i = 0; i < NumFrames; i += ResampleRate)
    {
        // 双声道转单声道
        float MixedSample = 0.0f;
        for (int32 Channel = 0; Channel < InNumChannels; Channel++)
        {
            MixedSample += FloatData[i * InNumChannels + Channel];
        }
        MixedSample /= InNumChannels;
        
        // float转int16
        int16 SampleValue = FMath::Clamp(static_cast<int32>(MixedSample * 32767.0f), -32768, 32767);
        TempBuffer.Append(reinterpret_cast<uint8*>(&SampleValue), sizeof(int16));
    }
    
    // 累积到缓冲区
    if (TempBuffer.Num() > 0)
    {
        FScopeLock Lock(&AudioBufferCritical);
        AudioBuffer.Append(TempBuffer);
        
        // 当缓冲区达到一定大小时发送 (约100ms的数据 = 16000 * 0.1 * 2字节 = 3200字节)
        const int32 SendThreshold = 3200;
        if (AudioBuffer.Num() >= SendThreshold)
        {
            // 在游戏线程异步发送
            TArray<uint8> DataToSend = AudioBuffer;
            AudioBuffer.Empty();
            
            AsyncTask(ENamedThreads::GameThread, [this, DataToSend]()
            {
                if (this->WebSocket.IsValid() && this->WebSocket->IsConnected() && this->bIsRecognizing)
                {
                    static int32 SendCount = 0;
                    SendCount++;
                    
                    UE_LOG(LogTemp, Log, TEXT("🎯 Sending audio packet %d - Size: %d bytes"), SendCount, DataToSend.Num());
                    
                    // 二进制模式发送
                    this->WebSocket->Send(DataToSend.GetData(), DataToSend.Num(), true);
                }
            });
        }
    }
}

void UAudioProcessorASR::SendAudioData()
{
    if (!bIsRecognizing || !WebSocket.IsValid() || !WebSocket->IsConnected())
    {
        return;
    }

    TArray<uint8> DataToSend;
    
    {
        FScopeLock Lock(&AudioBufferCritical);
        
        if (AudioBuffer.Num() == 0)
        {
            return;
        }
        
        // 复制数据并清空缓冲区
        DataToSend = AudioBuffer;
        AudioBuffer.Empty();
    }
    
    // 发送二进制音频数据 - 关键修复:使用二进制模式
    if (DataToSend.Num() > 0)
    {
        static int32 SendCount = 0;
        SendCount++;
        
        UE_LOG(LogTemp, Log, TEXT("🎯 Sending audio packet %d - Size: %d bytes"), SendCount, DataToSend.Num());
        
        // 使用二进制模式发送(不是文本)
        WebSocket->Send(DataToSend.GetData(), DataToSend.Num(), true); // 第三个参数true表示二进制
    }
}

void UAudioProcessorASR::OnWebSocketConnected()
{
    bIsConnected = true;
    
    UE_LOG(LogTemp, Log, TEXT("✅ WebSocket connected successfully to: %s"), *ServerURL);
    
    // 发送初始配置消息
    TSharedPtr<FJsonObject> Config = MakeShared<FJsonObject>();
    
    TArray<TSharedPtr<FJsonValue>> ChunkSizeArray;
    ChunkSizeArray.Add(MakeShared<FJsonValueNumber>(5));
    ChunkSizeArray.Add(MakeShared<FJsonValueNumber>(10));
    ChunkSizeArray.Add(MakeShared<FJsonValueNumber>(5));
    Config->SetArrayField(TEXT("chunk_size"), ChunkSizeArray);
    
    Config->SetStringField(TEXT("wav_name"), TEXT("realtime_stream"));
    Config->SetBoolField(TEXT("is_speaking"), false); // 初始为false
    Config->SetNumberField(TEXT("chunk_interval"), 10);
    Config->SetBoolField(TEXT("itn"), false);
    Config->SetStringField(TEXT("mode"), TEXT("2pass"));
    Config->SetStringField(TEXT("hotwords"), TEXT("{}"));
    
    // 音频格式
    Config->SetStringField(TEXT("audio_format"), TEXT("pcm"));
    Config->SetNumberField(TEXT("audio_fs"), SampleRate);

    FString JsonString;
    TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&JsonString);
    FJsonSerializer::Serialize(Config.ToSharedRef(), Writer);
    
    UE_LOG(LogTemp, Log, TEXT("📤 Sending ASR config: %s"), *JsonString);
    WebSocket->Send(JsonString);
    
    OnConnected.Broadcast(FString::Printf(TEXT("Connected to ASR server: %s"), *ServerURL));
}

void UAudioProcessorASR::OnWebSocketConnectionError(const FString& Error)
{
    // 确保在游戏线程执行
    check(IsInGameThread());
    
    bIsConnected = false;
    bIsRecognizing = false;
    
    UE_LOG(LogTemp, Error, TEXT("ASR connection error: %s"), *Error);
    
    // 安全地广播委托
    if (OnError.IsBound())
    {
        OnError.Broadcast(FString::Printf(TEXT("Connection error: %s"), *Error));
    }
}

void UAudioProcessorASR::OnWebSocketClosed(int32 StatusCode, const FString& Reason, bool bWasClean)
{
    // 确保在游戏线程执行
    check(IsInGameThread());
    
    // 先标记为断开
    bIsConnected = false;
    bIsRecognizing = false;
    
    UE_LOG(LogTemp, Log, TEXT("ASR connection closed: %s (Code: %d, Clean: %d)"), *Reason, StatusCode, bWasClean);
    
    // 安全地广播委托
    if (OnDisconnected.IsBound())
    {
        OnDisconnected.Broadcast(FString::Printf(TEXT("Connection closed: %s"), *Reason));
    }
    
    // 注意：不要在这里调用Cleanup，因为可能是从BeginDestroy调用过来的
}

void UAudioProcessorASR::OnWebSocketMessage(const FString& Message)
{
    // 添加接收消息日志
    UE_LOG(LogTemp, Log, TEXT("Received WebSocket message: %s"), *Message);
    
    // 清理消息中的特殊字符
    FString CleanedMessage = Message;
    CleanedMessage.ReplaceInline(TEXT("\\p{"), TEXT(""));
    
    TSharedPtr<FJsonObject> JsonObject;
    TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(CleanedMessage);
    
    if (FJsonSerializer::Deserialize(Reader, JsonObject) && JsonObject.IsValid())
    {
        FASRResult Result;
        
        FString Text;
        if (JsonObject->TryGetStringField(TEXT("text"), Text))
        {
            Result.Text = Text;
        }
        else
        {
            UE_LOG(LogTemp, Warning, TEXT("No 'text' field in ASR message"));
        }
        
        FString Mode;
        if (JsonObject->TryGetStringField(TEXT("mode"), Mode))
        {
            Result.Mode = Mode;
        }
        else
        {
            UE_LOG(LogTemp, Warning, TEXT("No 'mode' field in ASR message"));
        }
        
        Result.bIsFinal = (Result.Mode == TEXT("2pass-offline"));
        
        UE_LOG(LogTemp, Log, TEXT("ASR Result - Mode: %s, Text: %s, IsFinal: %s"), 
               *Result.Mode, *Result.Text, Result.bIsFinal ? TEXT("Yes") : TEXT("No"));
        
        // 广播识别结果
        OnRecognitionResult.Broadcast(Result);
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("Failed to parse ASR message as JSON: %s"), *Message);
    }
}

void UAudioProcessorASR::Cleanup()
{
    UE_LOG(LogTemp, Log, TEXT("Starting ASR client cleanup"));
    
    // 先标记状态
    bIsRecognizing = false;
    bIsConnected = false;
    
    // 停止音频捕获
    if (AudioCapture.IsValid())
    {
        AudioCapture->StopStream();
        AudioCapture->CloseStream();
        AudioCapture.Reset();
        UE_LOG(LogTemp, Log, TEXT("Audio capture stopped and reset"));
    }
    
    // 清空音频缓冲区
    {
        FScopeLock Lock(&AudioBufferCritical);
        AudioBuffer.Empty();
    }
    
    // 安全关闭WebSocket
    if (WebSocket.IsValid())
    {
        if (WebSocket->IsConnected())
        {
            // 发送停止消息（如果还连接着）
            TSharedPtr<FJsonObject> StopMessage = MakeShared<FJsonObject>();
            StopMessage->SetBoolField(TEXT("is_speaking"), false);
            
            FString JsonString;
            TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&JsonString);
            FJsonSerializer::Serialize(StopMessage.ToSharedRef(), Writer);
            
            WebSocket->Send(JsonString);
            UE_LOG(LogTemp, Log, TEXT("Sent final is_speaking=false message"));
            
            // 给一点时间发送
            FPlatformProcess::Sleep(0.05f);
        }
        
        // 关闭连接
        WebSocket->Close();
        UE_LOG(LogTemp, Log, TEXT("WebSocket closed"));
        
        // 重置指针
        WebSocket.Reset();
        UE_LOG(LogTemp, Log, TEXT("WebSocket reset"));
    }
    
    UE_LOG(LogTemp, Log, TEXT("ASR client cleanup completed"));
}

// 异步连接节点实现
UAsyncConnectASR* UAsyncConnectASR::ConnectToASRServer(UObject* WorldContextObject, UAudioProcessorASR* ASRClient)
{
    UAsyncConnectASR* Node = NewObject<UAsyncConnectASR>();
    Node->WorldContextObject = WorldContextObject;
    Node->ASRClient = ASRClient;
    return Node;
}

void UAsyncConnectASR::Activate()
{
    if (!ASRClient)
    {
        OnFailure.Broadcast(TEXT("Invalid ASR client"));
        return;
    }

    // 直接连接并广播结果
    if (ASRClient->ConnectToServer())
    {
        // 等待连接建立
        FTimerHandle TimerHandle;
        FTimerDelegate TimerDelegate;
        
        TimerDelegate.BindLambda([this]()
        {
            if (this->ASRClient && this->ASRClient->IsConnected())
            {
                this->OnSuccess.Broadcast(TEXT("Connected successfully"));
            }
            else
            {
                this->OnFailure.Broadcast(TEXT("Connection timeout"));
            }
        });
        
        if (UWorld* World = GEngine->GetWorldFromContextObject(WorldContextObject, EGetWorldErrorMode::LogAndReturnNull))
        {
            World->GetTimerManager().SetTimer(TimerHandle, TimerDelegate, 2.0f, false);
        }
    }
    else
    {
        OnFailure.Broadcast(TEXT("Failed to start connection"));
    }
}

// 异步开始识别节点实现
UAsyncStartRecognition* UAsyncStartRecognition::StartASRRecognition(UObject* WorldContextObject, UAudioProcessorASR* ASRClient, int32 DeviceIndex)
{
    UAsyncStartRecognition* Node = NewObject<UAsyncStartRecognition>();
    Node->WorldContextObject = WorldContextObject;
    Node->ASRClient = ASRClient;
    Node->TargetDeviceIndex = DeviceIndex;
    return Node;
}

void UAsyncStartRecognition::Activate()
{
    if (!ASRClient)
    {
        OnFailure.Broadcast(TEXT("Invalid ASR client"));
        return;
    }

    if (ASRClient->StartRecognition(TargetDeviceIndex))
    {
        OnSuccess.Broadcast(TEXT("Recognition started successfully"));
    }
    else
    {
        OnFailure.Broadcast(TEXT("Failed to start recognition"));
    }
}

// 添加调试函数
void UAudioProcessorASR::DebugSendAudio()
{
    UE_LOG(LogTemp, Warning, TEXT("Manual audio send triggered"));
    SendAudioData();
}
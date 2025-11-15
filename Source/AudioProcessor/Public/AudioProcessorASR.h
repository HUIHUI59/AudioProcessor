#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "WebSocketsModule.h"
#include "IWebSocket.h"
#include "AudioCaptureCore.h"
#include "AudioCapture.h"
#include "Sound/SoundWave.h"
#include "AudioProcessorASR.generated.h"

// 音频设备信息结构
USTRUCT(BlueprintType)
struct FAudioDeviceInfo
{
    GENERATED_BODY()

    UPROPERTY(BlueprintReadOnly, Category = "AudioProcessor|ASR")
    int32 DeviceIndex = 0;

    UPROPERTY(BlueprintReadOnly, Category = "AudioProcessor|ASR")
    FString DeviceName = "";

    UPROPERTY(BlueprintReadOnly, Category = "AudioProcessor|ASR")
    int32 InputChannels = 1;

    UPROPERTY(BlueprintReadOnly, Category = "AudioProcessor|ASR")
    int32 SampleRate = 6400;
};

// 识别结果结构
USTRUCT(BlueprintType)
struct FASRResult
{
    GENERATED_BODY()

    UPROPERTY(BlueprintReadOnly, Category = "AudioProcessor|ASR")
    FString Text = "";

    UPROPERTY(BlueprintReadOnly, Category = "AudioProcessor|ASR")
    FString Mode = "";

    UPROPERTY(BlueprintReadOnly, Category = "AudioProcessor|ASR")
    bool bIsFinal = false;
};

// 委托声明
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnASRConnected, const FString&, Message);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnASRDisconnected, const FString&, Message);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnASRResult, const FASRResult&, Result);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnASRError, const FString&, ErrorMessage);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnAudioDevicesListed, const TArray<FAudioDeviceInfo>&, Devices);

/**
 * ASR客户端主类 - 管理实时语音识别会话
 */
UCLASS(BlueprintType, Blueprintable)
class AUDIOPROCESSOR_API UAudioProcessorASR : public UObject
{
    GENERATED_BODY()

public:
    UAudioProcessorASR();

    // 蓝图可调用函数
    UFUNCTION(BlueprintCallable, Category = "AudioProcessor|ASR")
    static UAudioProcessorASR* CreateASRClient(UObject* WorldContextObject, const FString& ServerURL = "ws://127.0.0.1:10095");

    UFUNCTION(BlueprintCallable, Category = "AudioProcessor|ASR")
    bool ConnectToServer();

    UFUNCTION(BlueprintCallable, Category = "AudioProcessor|ASR")
    void DisconnectFromServer();

    UFUNCTION(BlueprintCallable, Category = "AudioProcessor|ASR")
    bool StartRecognition(int32 DeviceIndex = -1);

    UFUNCTION(BlueprintCallable, Category = "AudioProcessor|ASR")
    void StopRecognition();

    UFUNCTION(BlueprintCallable, Category = "AudioProcessor|ASR")
    TArray<FAudioDeviceInfo> GetAudioInputDevices();

    UFUNCTION(BlueprintCallable, Category = "AudioProcessor|ASR")
    bool IsConnected() const { return bIsConnected; }

    UFUNCTION(BlueprintCallable, Category = "AudioProcessor|ASR")
    bool IsRecognizing() const { return bIsRecognizing; }

    // 委托
    UPROPERTY(BlueprintAssignable, Category = "AudioProcessor|ASR")
    FOnASRConnected OnConnected;

    UPROPERTY(BlueprintAssignable, Category = "AudioProcessor|ASR")
    FOnASRDisconnected OnDisconnected;

    UPROPERTY(BlueprintAssignable, Category = "AudioProcessor|ASR")
    FOnASRResult OnRecognitionResult;

    UPROPERTY(BlueprintAssignable, Category = "AudioProcessor|ASR")
    FOnASRError OnError;

    UPROPERTY(BlueprintAssignable, Category = "AudioProcessor|ASR")
    FOnAudioDevicesListed OnAudioDevicesListed;

    UFUNCTION(BlueprintCallable, Category = "AudioProcessor|ASR")
    void DebugSendAudio();

protected:
    virtual void BeginDestroy() override;

private:
    // WebSocket连接
    TSharedPtr<IWebSocket> WebSocket;
    
    // 音频捕获
    TSharedPtr<Audio::FAudioCapture> AudioCapture;
    
    // 配置
    FString ServerURL;
    bool bIsConnected;
    bool bIsRecognizing;
    
    // 音频配置
    int32 SampleRate;
    int32 Channels;
    int32 SelectedDeviceIndex;
    
    // 性能优化
    FTimerHandle AudioTimerHandle;
    TArray<uint8> AudioBuffer;
    FCriticalSection AudioBufferCritical;
    
    // 初始化WebSocket
    void InitializeWebSocket();
    
    // 音频回调
    void OnAudioCapture(const void* AudioData, int32 NumFrames, int32 InNumChannels, int32 InSampleRate, double StreamTime, bool bOverflow);
    
    // WebSocket事件处理
    void OnWebSocketConnected();
    void OnWebSocketConnectionError(const FString& Error);
    void OnWebSocketClosed(int32 StatusCode, const FString& Reason, bool bWasClean);
    void OnWebSocketMessage(const FString& Message);
    
    // 发送音频数据
    void SendAudioData();
    
    // 清理资源
    void Cleanup();
};

/**
 * 异步节点：连接ASR服务器
 */
UCLASS()
class AUDIOPROCESSOR_API UAsyncConnectASR : public UBlueprintAsyncActionBase
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "AudioProcessor|ASR")
    static UAsyncConnectASR* ConnectToASRServer(UObject* WorldContextObject, UAudioProcessorASR* ASRClient);

    virtual void Activate() override;

    UPROPERTY(BlueprintAssignable)
    FOnASRConnected OnSuccess;

    UPROPERTY(BlueprintAssignable)
    FOnASRError OnFailure;

private:
    UPROPERTY()
    UObject* WorldContextObject;

    UPROPERTY()
    UAudioProcessorASR* ASRClient;
};

/**
 * 异步节点：开始语音识别
 */
UCLASS()
class AUDIOPROCESSOR_API UAsyncStartRecognition : public UBlueprintAsyncActionBase
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "AudioProcessor|ASR")
    static UAsyncStartRecognition* StartASRRecognition(UObject* WorldContextObject, UAudioProcessorASR* ASRClient, int32 DeviceIndex);

    virtual void Activate() override;

    UPROPERTY(BlueprintAssignable)
    FOnASRConnected OnSuccess;

    UPROPERTY(BlueprintAssignable)
    FOnASRError OnFailure;

private:
    UPROPERTY()
    UObject* WorldContextObject;

    UPROPERTY()
    UAudioProcessorASR* ASRClient;

    int32 TargetDeviceIndex;
};
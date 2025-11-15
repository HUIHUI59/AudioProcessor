#include "AudioProcessorTTS.h"

#include "HttpModule.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonWriter.h"
#include "Serialization/JsonSerializer.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "HAL/FileManager.h"
#include "Interfaces/IHttpResponse.h"
#include "Misc/DateTime.h"

UAudioProcessorTTS* UAudioProcessorTTS::RequestTTS(UObject* WorldContextObject, const FString& URL, const FString& Text, const TArray<FString>& AudioPaths, const FString& OutputFileName)
{
    UAudioProcessorTTS* Node = NewObject<UAudioProcessorTTS>();
    Node->WorldContextObject = WorldContextObject;
    Node->RequestURL = URL;
    Node->RequestText = Text;
    Node->RequestAudioPaths = AudioPaths;
    Node->RequestedOutputFileName = OutputFileName;
    Node->AddToRoot(); // Prevent GC until finished
    return Node;
}

void UAudioProcessorTTS::Activate()
{
    UE_LOG(LogTemp, Warning, TEXT("UAudioProcessorTTS::Activate() called"));

    if (RequestURL.IsEmpty())
    {
        OnFailure.Broadcast(TEXT("Request URL is empty."));
        RemoveFromRoot();
        return;
    }

    // 插件 Content 目录
    FString PluginContentDir = FPaths::ProjectPluginsDir() / TEXT("AudioProcessor/Content");

    // 构造 JSON
    TSharedRef<FJsonObject> JsonObject = MakeShared<FJsonObject>();
    JsonObject->SetStringField(TEXT("text"), RequestText);

    TArray<TSharedPtr<FJsonValue>> JsonArray;
    for (const FString& FullPath : RequestAudioPaths)
    {
        FString RelativePath = FullPath;
        RelativePath.RemoveFromStart(PluginContentDir / TEXT(""));
        RelativePath.ReplaceInline(TEXT("\\"), TEXT("/")); // 转为斜杠
        JsonArray.Add(MakeShared<FJsonValueString>(RelativePath));
    }
    JsonObject->SetArrayField(TEXT("audio_paths"), JsonArray);

    FString RequestBody;
    {
        TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&RequestBody);
        if (!FJsonSerializer::Serialize(JsonObject, Writer))
        {
            OnFailure.Broadcast(TEXT("Failed to serialize JSON."));
            RemoveFromRoot();
            return;
        }
    }

    UE_LOG(LogTemp, Warning, TEXT("最终请求体: %s"), *RequestBody);

    TSharedRef<IHttpRequest, ESPMode::ThreadSafe> HttpRequest = FHttpModule::Get().CreateRequest();
    HttpRequest->SetVerb(TEXT("POST"));
    HttpRequest->SetURL(RequestURL);
    HttpRequest->SetHeader(TEXT("Content-Type"), TEXT("application/json"));
    HttpRequest->SetContentAsString(RequestBody);

    HttpRequest->OnProcessRequestComplete().BindLambda([this](FHttpRequestPtr RequestPtr, FHttpResponsePtr Response, bool bWasSuccessful)
    {
        if (!bWasSuccessful || !Response.IsValid())
        {
            OnFailure.Broadcast(TEXT("HTTP request failed or no response."));
            RemoveFromRoot();
            return;
        }

        int32 Code = Response->GetResponseCode();
        if (Code < 200 || Code >= 300)
        {
            FString Err = FString::Printf(TEXT("HTTP response code: %d. Body: %s"), Code, *Response->GetContentAsString());
            OnFailure.Broadcast(Err);
            RemoveFromRoot();
            return;
        }

        const TArray<uint8>& Content = Response->GetContent();

        FString SaveDir = FPaths::ProjectSavedDir() / TEXT("TTS");
        IFileManager::Get().MakeDirectory(*SaveDir, true);

        FString BaseName = RequestedOutputFileName.IsEmpty() ? TEXT("tts_output.wav") : RequestedOutputFileName;
        if (!FPaths::GetExtension(BaseName).Equals(TEXT("wav"), ESearchCase::IgnoreCase))
        {
            BaseName += TEXT(".wav");
        }

        FString FullPath = SaveDir / BaseName;
        if (FPaths::FileExists(FullPath))
        {
            FString TimeStr = FDateTime::Now().ToString(TEXT("%Y%m%d_%H%M%S"));
            FullPath = SaveDir / (FPaths::GetBaseFilename(BaseName) + TEXT("_") + TimeStr + TEXT(".wav"));
        }

        if (!FFileHelper::SaveArrayToFile(Content, *FullPath))
        {
            OnFailure.Broadcast(FString::Printf(TEXT("Failed to save audio to %s"), *FullPath));
            RemoveFromRoot();
            return;
        }

        OnSuccess.Broadcast(FullPath, Content);
        RemoveFromRoot();
    });

    if (!HttpRequest->ProcessRequest())
    {
        OnFailure.Broadcast(TEXT("Failed to start HTTP request."));
        RemoveFromRoot();
    }
}

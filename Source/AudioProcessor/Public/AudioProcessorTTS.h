#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "AudioProcessorTTS.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnTTSSuccess, const FString&, SavedFilePath, const TArray<uint8>&, RawAudioData);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTTSFailure, const FString&, ErrorMessage);

/**
 * 异步蓝图节点：向 index-tts-vllm 发起 POST 请求并将返回的二进制音频保存到 Saved/TTS/ 下
 */
UCLASS()
class AUDIOPROCESSOR_API UAudioProcessorTTS : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	// Blueprint 工厂函数（内部使用）
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", WorldContext = "WorldContextObject"), Category = "AudioProcessor|TTS")
	static UAudioProcessorTTS* RequestTTS(UObject* WorldContextObject, const FString& URL, const FString& Text, const TArray<FString>& AudioPaths, const FString& OutputFileName);

	// 蓝图事件
	UPROPERTY(BlueprintAssignable)
	FOnTTSSuccess OnSuccess;

	UPROPERTY(BlueprintAssignable)
	FOnTTSFailure OnFailure;

	// UBlueprintAsyncActionBase 接口
	virtual void Activate() override;

private:
	// 参数拷贝
	UPROPERTY()
	UObject* WorldContextObject;

	FString RequestURL;
	FString RequestText;
	TArray<FString> RequestAudioPaths;
	FString RequestedOutputFileName;

	// 内部：构造帮助函数
	FString GenerateUniqueFilename(const FString& BaseName);
};

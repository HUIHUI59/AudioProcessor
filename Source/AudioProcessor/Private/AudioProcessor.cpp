#include "AudioProcessor/Public/AudioProcessor.h"
#include "Modules/ModuleManager.h"

class FAudioProcessorModule : public IModuleInterface
{
public:
	virtual void StartupModule() override
	{
		// 可选: 打印日志确认加载成功
		UE_LOG(LogTemp, Log, TEXT("AudioProcessor module loaded successfully."));
	}

	virtual void ShutdownModule() override
	{
		UE_LOG(LogTemp, Log, TEXT("AudioProcessor module unloaded."));
	}
};

IMPLEMENT_MODULE(FAudioProcessorModule, AudioProcessor)

using UnrealBuildTool;
using System.Collections.Generic;

public class AudioProcessor : ModuleRules
{
	public AudioProcessor(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"UnrealEd",
			"BlueprintGraph",
			"Kismet",
			// HTTP相关
			"HTTP",
			"Json",
			"JsonUtilities",
			// WebSocket相关
			"WebSockets",
			// 音频相关
			"AudioCapture",
			"AudioCaptureCore",
			"AudioMixer",
			"AudioMixerCore",
			"SignalProcessing"
		});

		PrivateDependencyModuleNames.AddRange(new string[] {
			"Slate",
			"SlateCore",
			"ToolMenus",
			"EditorSubsystem",
			"UnrealEd",
			"KismetCompiler",
			"BlueprintGraph",
			"Kismet",
			"KismetWidgets",
			"PropertyEditor",
			"AudioPlatformConfiguration",
			"AudioEditor" 
		});
		
		// if (Target.bBuildEditor)
		// {
		// 	PrivateDependencyModuleNames.AddRange(
		// 		new string[]
		// 		{
		// 			"UnrealEd",
		// 			"EditorFramework"
		// 		}
		// 	);
		// }
		// // 添加Windows音频库
		// if (Target.Platform == UnrealTargetPlatform.Win64)
		// {
		// 	PublicSystemLibraries.Add("winmm.lib");
		// }

		// If you need Slate/UI later, add Slate, SlateCore
	}
}
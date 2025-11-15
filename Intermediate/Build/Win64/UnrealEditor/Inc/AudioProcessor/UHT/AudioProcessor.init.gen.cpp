// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAudioProcessor_init() {}
	AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature();
	AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature();
	AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature();
	AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature();
	AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature();
	AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature();
	AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_AudioProcessor;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_AudioProcessor()
	{
		if (!Z_Registration_Info_UPackage__Script_AudioProcessor.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/AudioProcessor",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0xE4CC289E,
				0x59378419,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_AudioProcessor.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_AudioProcessor.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_AudioProcessor(Z_Construct_UPackage__Script_AudioProcessor, TEXT("/Script/AudioProcessor"), Z_Registration_Info_UPackage__Script_AudioProcessor, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xE4CC289E, 0x59378419));
PRAGMA_ENABLE_DEPRECATION_WARNINGS

// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AudioProcessorTTS.h"

#ifdef AUDIOPROCESSOR_AudioProcessorTTS_generated_h
#error "AudioProcessorTTS.generated.h already included, missing '#pragma once' in AudioProcessorTTS.h"
#endif
#define AUDIOPROCESSOR_AudioProcessorTTS_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UAudioProcessorTTS;
class UObject;

// ********** Begin Delegate FOnTTSSuccess *********************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h_7_DELEGATE \
AUDIOPROCESSOR_API void FOnTTSSuccess_DelegateWrapper(const FMulticastScriptDelegate& OnTTSSuccess, const FString& SavedFilePath, TArray<uint8> const& RawAudioData);


// ********** End Delegate FOnTTSSuccess ***********************************************************

// ********** Begin Delegate FOnTTSFailure *********************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h_8_DELEGATE \
AUDIOPROCESSOR_API void FOnTTSFailure_DelegateWrapper(const FMulticastScriptDelegate& OnTTSFailure, const FString& ErrorMessage);


// ********** End Delegate FOnTTSFailure ***********************************************************

// ********** Begin Class UAudioProcessorTTS *******************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execRequestTTS);


AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAudioProcessorTTS_NoRegister();

#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAudioProcessorTTS(); \
	friend struct Z_Construct_UClass_UAudioProcessorTTS_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAudioProcessorTTS_NoRegister(); \
public: \
	DECLARE_CLASS2(UAudioProcessorTTS, UBlueprintAsyncActionBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AudioProcessor"), Z_Construct_UClass_UAudioProcessorTTS_NoRegister) \
	DECLARE_SERIALIZER(UAudioProcessorTTS)


#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAudioProcessorTTS(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UAudioProcessorTTS(UAudioProcessorTTS&&) = delete; \
	UAudioProcessorTTS(const UAudioProcessorTTS&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAudioProcessorTTS); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAudioProcessorTTS); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAudioProcessorTTS) \
	NO_API virtual ~UAudioProcessorTTS();


#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h_13_PROLOG
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h_16_INCLASS_NO_PURE_DECLS \
	FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UAudioProcessorTTS;

// ********** End Class UAudioProcessorTTS *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS

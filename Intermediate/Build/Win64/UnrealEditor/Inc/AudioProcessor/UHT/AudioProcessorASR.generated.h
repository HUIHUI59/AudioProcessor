// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AudioProcessorASR.h"

#ifdef AUDIOPROCESSOR_AudioProcessorASR_generated_h
#error "AudioProcessorASR.generated.h already included, missing '#pragma once' in AudioProcessorASR.h"
#endif
#define AUDIOPROCESSOR_AudioProcessorASR_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UAsyncConnectASR;
class UAsyncStartRecognition;
class UAudioProcessorASR;
class UObject;
struct FASRResult;
struct FAudioDeviceInfo;

// ********** Begin ScriptStruct FAudioDeviceInfo **************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_16_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics; \
	AUDIOPROCESSOR_API static class UScriptStruct* StaticStruct();


struct FAudioDeviceInfo;
// ********** End ScriptStruct FAudioDeviceInfo ****************************************************

// ********** Begin ScriptStruct FASRResult ********************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_35_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FASRResult_Statics; \
	AUDIOPROCESSOR_API static class UScriptStruct* StaticStruct();


struct FASRResult;
// ********** End ScriptStruct FASRResult **********************************************************

// ********** Begin Delegate FOnASRConnected *******************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_48_DELEGATE \
AUDIOPROCESSOR_API void FOnASRConnected_DelegateWrapper(const FMulticastScriptDelegate& OnASRConnected, const FString& Message);


// ********** End Delegate FOnASRConnected *********************************************************

// ********** Begin Delegate FOnASRDisconnected ****************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_49_DELEGATE \
AUDIOPROCESSOR_API void FOnASRDisconnected_DelegateWrapper(const FMulticastScriptDelegate& OnASRDisconnected, const FString& Message);


// ********** End Delegate FOnASRDisconnected ******************************************************

// ********** Begin Delegate FOnASRResult **********************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_50_DELEGATE \
AUDIOPROCESSOR_API void FOnASRResult_DelegateWrapper(const FMulticastScriptDelegate& OnASRResult, FASRResult const& Result);


// ********** End Delegate FOnASRResult ************************************************************

// ********** Begin Delegate FOnASRError ***********************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_51_DELEGATE \
AUDIOPROCESSOR_API void FOnASRError_DelegateWrapper(const FMulticastScriptDelegate& OnASRError, const FString& ErrorMessage);


// ********** End Delegate FOnASRError *************************************************************

// ********** Begin Delegate FOnAudioDevicesListed *************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_52_DELEGATE \
AUDIOPROCESSOR_API void FOnAudioDevicesListed_DelegateWrapper(const FMulticastScriptDelegate& OnAudioDevicesListed, TArray<FAudioDeviceInfo> const& Devices);


// ********** End Delegate FOnAudioDevicesListed ***************************************************

// ********** Begin Class UAudioProcessorASR *******************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_60_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDebugSendAudio); \
	DECLARE_FUNCTION(execIsRecognizing); \
	DECLARE_FUNCTION(execIsConnected); \
	DECLARE_FUNCTION(execGetAudioInputDevices); \
	DECLARE_FUNCTION(execStopRecognition); \
	DECLARE_FUNCTION(execStartRecognition); \
	DECLARE_FUNCTION(execDisconnectFromServer); \
	DECLARE_FUNCTION(execConnectToServer); \
	DECLARE_FUNCTION(execCreateASRClient);


AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAudioProcessorASR_NoRegister();

#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_60_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAudioProcessorASR(); \
	friend struct Z_Construct_UClass_UAudioProcessorASR_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAudioProcessorASR_NoRegister(); \
public: \
	DECLARE_CLASS2(UAudioProcessorASR, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AudioProcessor"), Z_Construct_UClass_UAudioProcessorASR_NoRegister) \
	DECLARE_SERIALIZER(UAudioProcessorASR)


#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_60_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UAudioProcessorASR(UAudioProcessorASR&&) = delete; \
	UAudioProcessorASR(const UAudioProcessorASR&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAudioProcessorASR); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAudioProcessorASR); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UAudioProcessorASR) \
	NO_API virtual ~UAudioProcessorASR();


#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_57_PROLOG
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_60_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_60_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_60_INCLASS_NO_PURE_DECLS \
	FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_60_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UAudioProcessorASR;

// ********** End Class UAudioProcessorASR *********************************************************

// ********** Begin Class UAsyncConnectASR *********************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_159_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execConnectToASRServer);


AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAsyncConnectASR_NoRegister();

#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_159_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAsyncConnectASR(); \
	friend struct Z_Construct_UClass_UAsyncConnectASR_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAsyncConnectASR_NoRegister(); \
public: \
	DECLARE_CLASS2(UAsyncConnectASR, UBlueprintAsyncActionBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AudioProcessor"), Z_Construct_UClass_UAsyncConnectASR_NoRegister) \
	DECLARE_SERIALIZER(UAsyncConnectASR)


#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_159_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAsyncConnectASR(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UAsyncConnectASR(UAsyncConnectASR&&) = delete; \
	UAsyncConnectASR(const UAsyncConnectASR&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAsyncConnectASR); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAsyncConnectASR); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAsyncConnectASR) \
	NO_API virtual ~UAsyncConnectASR();


#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_156_PROLOG
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_159_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_159_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_159_INCLASS_NO_PURE_DECLS \
	FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_159_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UAsyncConnectASR;

// ********** End Class UAsyncConnectASR ***********************************************************

// ********** Begin Class UAsyncStartRecognition ***************************************************
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_187_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execStartASRRecognition);


AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAsyncStartRecognition_NoRegister();

#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_187_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAsyncStartRecognition(); \
	friend struct Z_Construct_UClass_UAsyncStartRecognition_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAsyncStartRecognition_NoRegister(); \
public: \
	DECLARE_CLASS2(UAsyncStartRecognition, UBlueprintAsyncActionBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AudioProcessor"), Z_Construct_UClass_UAsyncStartRecognition_NoRegister) \
	DECLARE_SERIALIZER(UAsyncStartRecognition)


#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_187_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAsyncStartRecognition(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UAsyncStartRecognition(UAsyncStartRecognition&&) = delete; \
	UAsyncStartRecognition(const UAsyncStartRecognition&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAsyncStartRecognition); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAsyncStartRecognition); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAsyncStartRecognition) \
	NO_API virtual ~UAsyncStartRecognition();


#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_184_PROLOG
#define FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_187_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_187_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_187_INCLASS_NO_PURE_DECLS \
	FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h_187_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UAsyncStartRecognition;

// ********** End Class UAsyncStartRecognition *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS

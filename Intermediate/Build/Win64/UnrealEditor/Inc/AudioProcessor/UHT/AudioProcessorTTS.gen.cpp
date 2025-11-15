// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AudioProcessorTTS.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeAudioProcessorTTS() {}

// ********** Begin Cross Module References ********************************************************
AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAudioProcessorTTS();
AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAudioProcessorTTS_NoRegister();
AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature();
AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintAsyncActionBase();
UPackage* Z_Construct_UPackage__Script_AudioProcessor();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FOnTTSSuccess *********************************************************
struct Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics
{
	struct _Script_AudioProcessor_eventOnTTSSuccess_Parms
	{
		FString SavedFilePath;
		TArray<uint8> RawAudioData;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorTTS.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SavedFilePath_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RawAudioData_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_SavedFilePath;
	static const UECodeGen_Private::FBytePropertyParams NewProp_RawAudioData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RawAudioData;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::NewProp_SavedFilePath = { "SavedFilePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_AudioProcessor_eventOnTTSSuccess_Parms, SavedFilePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SavedFilePath_MetaData), NewProp_SavedFilePath_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::NewProp_RawAudioData_Inner = { "RawAudioData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::NewProp_RawAudioData = { "RawAudioData", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_AudioProcessor_eventOnTTSSuccess_Parms, RawAudioData), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RawAudioData_MetaData), NewProp_RawAudioData_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::NewProp_SavedFilePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::NewProp_RawAudioData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::NewProp_RawAudioData,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_AudioProcessor, nullptr, "OnTTSSuccess__DelegateSignature", Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::_Script_AudioProcessor_eventOnTTSSuccess_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::_Script_AudioProcessor_eventOnTTSSuccess_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnTTSSuccess_DelegateWrapper(const FMulticastScriptDelegate& OnTTSSuccess, const FString& SavedFilePath, TArray<uint8> const& RawAudioData)
{
	struct _Script_AudioProcessor_eventOnTTSSuccess_Parms
	{
		FString SavedFilePath;
		TArray<uint8> RawAudioData;
	};
	_Script_AudioProcessor_eventOnTTSSuccess_Parms Parms;
	Parms.SavedFilePath=SavedFilePath;
	Parms.RawAudioData=RawAudioData;
	OnTTSSuccess.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnTTSSuccess ***********************************************************

// ********** Begin Delegate FOnTTSFailure *********************************************************
struct Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics
{
	struct _Script_AudioProcessor_eventOnTTSFailure_Parms
	{
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorTTS.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ErrorMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ErrorMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_AudioProcessor_eventOnTTSFailure_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_AudioProcessor, nullptr, "OnTTSFailure__DelegateSignature", Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics::_Script_AudioProcessor_eventOnTTSFailure_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics::_Script_AudioProcessor_eventOnTTSFailure_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnTTSFailure_DelegateWrapper(const FMulticastScriptDelegate& OnTTSFailure, const FString& ErrorMessage)
{
	struct _Script_AudioProcessor_eventOnTTSFailure_Parms
	{
		FString ErrorMessage;
	};
	_Script_AudioProcessor_eventOnTTSFailure_Parms Parms;
	Parms.ErrorMessage=ErrorMessage;
	OnTTSFailure.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnTTSFailure ***********************************************************

// ********** Begin Class UAudioProcessorTTS Function RequestTTS ***********************************
struct Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics
{
	struct AudioProcessorTTS_eventRequestTTS_Parms
	{
		UObject* WorldContextObject;
		FString URL;
		FString Text;
		TArray<FString> AudioPaths;
		FString OutputFileName;
		UAudioProcessorTTS* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintInternalUseOnly", "true" },
		{ "Category", "AudioProcessor|TTS" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Blueprint \xe5\xb7\xa5\xe5\x8e\x82\xe5\x87\xbd\xe6\x95\xb0\xef\xbc\x88\xe5\x86\x85\xe9\x83\xa8\xe4\xbd\xbf\xe7\x94\xa8\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/AudioProcessorTTS.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Blueprint \xe5\xb7\xa5\xe5\x8e\x82\xe5\x87\xbd\xe6\x95\xb0\xef\xbc\x88\xe5\x86\x85\xe9\x83\xa8\xe4\xbd\xbf\xe7\x94\xa8\xef\xbc\x89" },
#endif
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_URL_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AudioPaths_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OutputFileName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStrPropertyParams NewProp_URL;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AudioPaths_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AudioPaths;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutputFileName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AudioProcessorTTS_eventRequestTTS_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_URL = { "URL", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AudioProcessorTTS_eventRequestTTS_Parms, URL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_URL_MetaData), NewProp_URL_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AudioProcessorTTS_eventRequestTTS_Parms, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_AudioPaths_Inner = { "AudioPaths", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_AudioPaths = { "AudioPaths", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AudioProcessorTTS_eventRequestTTS_Parms, AudioPaths), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AudioPaths_MetaData), NewProp_AudioPaths_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_OutputFileName = { "OutputFileName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AudioProcessorTTS_eventRequestTTS_Parms, OutputFileName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OutputFileName_MetaData), NewProp_OutputFileName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AudioProcessorTTS_eventRequestTTS_Parms, ReturnValue), Z_Construct_UClass_UAudioProcessorTTS_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_URL,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_AudioPaths_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_AudioPaths,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_OutputFileName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAudioProcessorTTS, nullptr, "RequestTTS", Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::AudioProcessorTTS_eventRequestTTS_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::AudioProcessorTTS_eventRequestTTS_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAudioProcessorTTS::execRequestTTS)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_PROPERTY(FStrProperty,Z_Param_URL);
	P_GET_PROPERTY(FStrProperty,Z_Param_Text);
	P_GET_TARRAY_REF(FString,Z_Param_Out_AudioPaths);
	P_GET_PROPERTY(FStrProperty,Z_Param_OutputFileName);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UAudioProcessorTTS**)Z_Param__Result=UAudioProcessorTTS::RequestTTS(Z_Param_WorldContextObject,Z_Param_URL,Z_Param_Text,Z_Param_Out_AudioPaths,Z_Param_OutputFileName);
	P_NATIVE_END;
}
// ********** End Class UAudioProcessorTTS Function RequestTTS *************************************

// ********** Begin Class UAudioProcessorTTS *******************************************************
void UAudioProcessorTTS::StaticRegisterNativesUAudioProcessorTTS()
{
	UClass* Class = UAudioProcessorTTS::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "RequestTTS", &UAudioProcessorTTS::execRequestTTS },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UAudioProcessorTTS;
UClass* UAudioProcessorTTS::GetPrivateStaticClass()
{
	using TClass = UAudioProcessorTTS;
	if (!Z_Registration_Info_UClass_UAudioProcessorTTS.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("AudioProcessorTTS"),
			Z_Registration_Info_UClass_UAudioProcessorTTS.InnerSingleton,
			StaticRegisterNativesUAudioProcessorTTS,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UAudioProcessorTTS.InnerSingleton;
}
UClass* Z_Construct_UClass_UAudioProcessorTTS_NoRegister()
{
	return UAudioProcessorTTS::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAudioProcessorTTS_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \xe5\xbc\x82\xe6\xad\xa5\xe8\x93\x9d\xe5\x9b\xbe\xe8\x8a\x82\xe7\x82\xb9\xef\xbc\x9a\xe5\x90\x91 index-tts-vllm \xe5\x8f\x91\xe8\xb5\xb7 POST \xe8\xaf\xb7\xe6\xb1\x82\xe5\xb9\xb6\xe5\xb0\x86\xe8\xbf\x94\xe5\x9b\x9e\xe7\x9a\x84\xe4\xba\x8c\xe8\xbf\x9b\xe5\x88\xb6\xe9\x9f\xb3\xe9\xa2\x91\xe4\xbf\x9d\xe5\xad\x98\xe5\x88\xb0 Saved/TTS/ \xe4\xb8\x8b\n */" },
#endif
		{ "IncludePath", "AudioProcessorTTS.h" },
		{ "ModuleRelativePath", "Public/AudioProcessorTTS.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbc\x82\xe6\xad\xa5\xe8\x93\x9d\xe5\x9b\xbe\xe8\x8a\x82\xe7\x82\xb9\xef\xbc\x9a\xe5\x90\x91 index-tts-vllm \xe5\x8f\x91\xe8\xb5\xb7 POST \xe8\xaf\xb7\xe6\xb1\x82\xe5\xb9\xb6\xe5\xb0\x86\xe8\xbf\x94\xe5\x9b\x9e\xe7\x9a\x84\xe4\xba\x8c\xe8\xbf\x9b\xe5\x88\xb6\xe9\x9f\xb3\xe9\xa2\x91\xe4\xbf\x9d\xe5\xad\x98\xe5\x88\xb0 Saved/TTS/ \xe4\xb8\x8b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSuccess_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\x93\x9d\xe5\x9b\xbe\xe4\xba\x8b\xe4\xbb\xb6\n" },
#endif
		{ "ModuleRelativePath", "Public/AudioProcessorTTS.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x93\x9d\xe5\x9b\xbe\xe4\xba\x8b\xe4\xbb\xb6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnFailure_MetaData[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorTTS.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x8f\x82\xe6\x95\xb0\xe6\x8b\xb7\xe8\xb4\x9d\n" },
#endif
		{ "ModuleRelativePath", "Public/AudioProcessorTTS.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x8f\x82\xe6\x95\xb0\xe6\x8b\xb7\xe8\xb4\x9d" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSuccess;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFailure;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UAudioProcessorTTS_RequestTTS, "RequestTTS" }, // 3997014008
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAudioProcessorTTS>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAudioProcessorTTS_Statics::NewProp_OnSuccess = { "OnSuccess", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAudioProcessorTTS, OnSuccess), Z_Construct_UDelegateFunction_AudioProcessor_OnTTSSuccess__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSuccess_MetaData), NewProp_OnSuccess_MetaData) }; // 2551996668
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAudioProcessorTTS_Statics::NewProp_OnFailure = { "OnFailure", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAudioProcessorTTS, OnFailure), Z_Construct_UDelegateFunction_AudioProcessor_OnTTSFailure__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFailure_MetaData), NewProp_OnFailure_MetaData) }; // 920265320
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAudioProcessorTTS_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAudioProcessorTTS, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAudioProcessorTTS_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAudioProcessorTTS_Statics::NewProp_OnSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAudioProcessorTTS_Statics::NewProp_OnFailure,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAudioProcessorTTS_Statics::NewProp_WorldContextObject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAudioProcessorTTS_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UAudioProcessorTTS_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintAsyncActionBase,
	(UObject* (*)())Z_Construct_UPackage__Script_AudioProcessor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAudioProcessorTTS_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAudioProcessorTTS_Statics::ClassParams = {
	&UAudioProcessorTTS::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UAudioProcessorTTS_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UAudioProcessorTTS_Statics::PropPointers),
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAudioProcessorTTS_Statics::Class_MetaDataParams), Z_Construct_UClass_UAudioProcessorTTS_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAudioProcessorTTS()
{
	if (!Z_Registration_Info_UClass_UAudioProcessorTTS.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAudioProcessorTTS.OuterSingleton, Z_Construct_UClass_UAudioProcessorTTS_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAudioProcessorTTS.OuterSingleton;
}
UAudioProcessorTTS::UAudioProcessorTTS(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAudioProcessorTTS);
UAudioProcessorTTS::~UAudioProcessorTTS() {}
// ********** End Class UAudioProcessorTTS *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h__Script_AudioProcessor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAudioProcessorTTS, UAudioProcessorTTS::StaticClass, TEXT("UAudioProcessorTTS"), &Z_Registration_Info_UClass_UAudioProcessorTTS, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAudioProcessorTTS), 2217814076U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h__Script_AudioProcessor_697015465(TEXT("/Script/AudioProcessor"),
	Z_CompiledInDeferFile_FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h__Script_AudioProcessor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorTTS_h__Script_AudioProcessor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS

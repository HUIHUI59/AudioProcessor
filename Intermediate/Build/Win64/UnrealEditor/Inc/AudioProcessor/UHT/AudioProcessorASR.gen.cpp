// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AudioProcessorASR.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeAudioProcessorASR() {}

// ********** Begin Cross Module References ********************************************************
AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAsyncConnectASR();
AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAsyncConnectASR_NoRegister();
AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAsyncStartRecognition();
AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAsyncStartRecognition_NoRegister();
AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAudioProcessorASR();
AUDIOPROCESSOR_API UClass* Z_Construct_UClass_UAudioProcessorASR_NoRegister();
AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature();
AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature();
AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature();
AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature();
AUDIOPROCESSOR_API UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature();
AUDIOPROCESSOR_API UScriptStruct* Z_Construct_UScriptStruct_FASRResult();
AUDIOPROCESSOR_API UScriptStruct* Z_Construct_UScriptStruct_FAudioDeviceInfo();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintAsyncActionBase();
UPackage* Z_Construct_UPackage__Script_AudioProcessor();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FAudioDeviceInfo **************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FAudioDeviceInfo;
class UScriptStruct* FAudioDeviceInfo::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FAudioDeviceInfo.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FAudioDeviceInfo.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAudioDeviceInfo, (UObject*)Z_Construct_UPackage__Script_AudioProcessor(), TEXT("AudioDeviceInfo"));
	}
	return Z_Registration_Info_UScriptStruct_FAudioDeviceInfo.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x9f\xb3\xe9\xa2\x91\xe8\xae\xbe\xe5\xa4\x87\xe4\xbf\xa1\xe6\x81\xaf\xe7\xbb\x93\xe6\x9e\x84\n" },
#endif
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x9f\xb3\xe9\xa2\x91\xe8\xae\xbe\xe5\xa4\x87\xe4\xbf\xa1\xe6\x81\xaf\xe7\xbb\x93\xe6\x9e\x84" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeviceIndex_MetaData[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeviceName_MetaData[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputChannels_MetaData[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SampleRate_MetaData[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_DeviceIndex;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DeviceName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InputChannels;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SampleRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAudioDeviceInfo>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::NewProp_DeviceIndex = { "DeviceIndex", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAudioDeviceInfo, DeviceIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeviceIndex_MetaData), NewProp_DeviceIndex_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::NewProp_DeviceName = { "DeviceName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAudioDeviceInfo, DeviceName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeviceName_MetaData), NewProp_DeviceName_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::NewProp_InputChannels = { "InputChannels", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAudioDeviceInfo, InputChannels), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputChannels_MetaData), NewProp_InputChannels_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::NewProp_SampleRate = { "SampleRate", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAudioDeviceInfo, SampleRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SampleRate_MetaData), NewProp_SampleRate_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::NewProp_DeviceIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::NewProp_DeviceName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::NewProp_InputChannels,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::NewProp_SampleRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_AudioProcessor,
	nullptr,
	&NewStructOps,
	"AudioDeviceInfo",
	Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::PropPointers),
	sizeof(FAudioDeviceInfo),
	alignof(FAudioDeviceInfo),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FAudioDeviceInfo()
{
	if (!Z_Registration_Info_UScriptStruct_FAudioDeviceInfo.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FAudioDeviceInfo.InnerSingleton, Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FAudioDeviceInfo.InnerSingleton;
}
// ********** End ScriptStruct FAudioDeviceInfo ****************************************************

// ********** Begin ScriptStruct FASRResult ********************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FASRResult;
class UScriptStruct* FASRResult::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FASRResult.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FASRResult.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FASRResult, (UObject*)Z_Construct_UPackage__Script_AudioProcessor(), TEXT("ASRResult"));
	}
	return Z_Registration_Info_UScriptStruct_FASRResult.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FASRResult_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\xaf\x86\xe5\x88\xab\xe7\xbb\x93\xe6\x9e\x9c\xe7\xbb\x93\xe6\x9e\x84\n" },
#endif
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xaf\x86\xe5\x88\xab\xe7\xbb\x93\xe6\x9e\x9c\xe7\xbb\x93\xe6\x9e\x84" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mode_MetaData[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsFinal_MetaData[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Mode;
	static void NewProp_bIsFinal_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsFinal;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FASRResult>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FASRResult_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FASRResult, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FASRResult_Statics::NewProp_Mode = { "Mode", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FASRResult, Mode), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mode_MetaData), NewProp_Mode_MetaData) };
void Z_Construct_UScriptStruct_FASRResult_Statics::NewProp_bIsFinal_SetBit(void* Obj)
{
	((FASRResult*)Obj)->bIsFinal = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FASRResult_Statics::NewProp_bIsFinal = { "bIsFinal", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FASRResult), &Z_Construct_UScriptStruct_FASRResult_Statics::NewProp_bIsFinal_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsFinal_MetaData), NewProp_bIsFinal_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FASRResult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FASRResult_Statics::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FASRResult_Statics::NewProp_Mode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FASRResult_Statics::NewProp_bIsFinal,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FASRResult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FASRResult_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_AudioProcessor,
	nullptr,
	&NewStructOps,
	"ASRResult",
	Z_Construct_UScriptStruct_FASRResult_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FASRResult_Statics::PropPointers),
	sizeof(FASRResult),
	alignof(FASRResult),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FASRResult_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FASRResult_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FASRResult()
{
	if (!Z_Registration_Info_UScriptStruct_FASRResult.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FASRResult.InnerSingleton, Z_Construct_UScriptStruct_FASRResult_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FASRResult.InnerSingleton;
}
// ********** End ScriptStruct FASRResult **********************************************************

// ********** Begin Delegate FOnASRConnected *******************************************************
struct Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics
{
	struct _Script_AudioProcessor_eventOnASRConnected_Parms
	{
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xa7\x94\xe6\x89\x98\xe5\xa3\xb0\xe6\x98\x8e\n" },
#endif
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xa7\x94\xe6\x89\x98\xe5\xa3\xb0\xe6\x98\x8e" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_AudioProcessor_eventOnASRConnected_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_AudioProcessor, nullptr, "OnASRConnected__DelegateSignature", Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics::_Script_AudioProcessor_eventOnASRConnected_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics::_Script_AudioProcessor_eventOnASRConnected_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnASRConnected_DelegateWrapper(const FMulticastScriptDelegate& OnASRConnected, const FString& Message)
{
	struct _Script_AudioProcessor_eventOnASRConnected_Parms
	{
		FString Message;
	};
	_Script_AudioProcessor_eventOnASRConnected_Parms Parms;
	Parms.Message=Message;
	OnASRConnected.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnASRConnected *********************************************************

// ********** Begin Delegate FOnASRDisconnected ****************************************************
struct Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics
{
	struct _Script_AudioProcessor_eventOnASRDisconnected_Parms
	{
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_AudioProcessor_eventOnASRDisconnected_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_AudioProcessor, nullptr, "OnASRDisconnected__DelegateSignature", Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics::_Script_AudioProcessor_eventOnASRDisconnected_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics::_Script_AudioProcessor_eventOnASRDisconnected_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnASRDisconnected_DelegateWrapper(const FMulticastScriptDelegate& OnASRDisconnected, const FString& Message)
{
	struct _Script_AudioProcessor_eventOnASRDisconnected_Parms
	{
		FString Message;
	};
	_Script_AudioProcessor_eventOnASRDisconnected_Parms Parms;
	Parms.Message=Message;
	OnASRDisconnected.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnASRDisconnected ******************************************************

// ********** Begin Delegate FOnASRResult **********************************************************
struct Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics
{
	struct _Script_AudioProcessor_eventOnASRResult_Parms
	{
		FASRResult Result;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_AudioProcessor_eventOnASRResult_Parms, Result), Z_Construct_UScriptStruct_FASRResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Result_MetaData), NewProp_Result_MetaData) }; // 3631671193
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_AudioProcessor, nullptr, "OnASRResult__DelegateSignature", Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics::_Script_AudioProcessor_eventOnASRResult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics::_Script_AudioProcessor_eventOnASRResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnASRResult_DelegateWrapper(const FMulticastScriptDelegate& OnASRResult, FASRResult const& Result)
{
	struct _Script_AudioProcessor_eventOnASRResult_Parms
	{
		FASRResult Result;
	};
	_Script_AudioProcessor_eventOnASRResult_Parms Parms;
	Parms.Result=Result;
	OnASRResult.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnASRResult ************************************************************

// ********** Begin Delegate FOnASRError ***********************************************************
struct Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics
{
	struct _Script_AudioProcessor_eventOnASRError_Parms
	{
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ErrorMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ErrorMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_AudioProcessor_eventOnASRError_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_AudioProcessor, nullptr, "OnASRError__DelegateSignature", Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics::_Script_AudioProcessor_eventOnASRError_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics::_Script_AudioProcessor_eventOnASRError_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnASRError_DelegateWrapper(const FMulticastScriptDelegate& OnASRError, const FString& ErrorMessage)
{
	struct _Script_AudioProcessor_eventOnASRError_Parms
	{
		FString ErrorMessage;
	};
	_Script_AudioProcessor_eventOnASRError_Parms Parms;
	Parms.ErrorMessage=ErrorMessage;
	OnASRError.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnASRError *************************************************************

// ********** Begin Delegate FOnAudioDevicesListed *************************************************
struct Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics
{
	struct _Script_AudioProcessor_eventOnAudioDevicesListed_Parms
	{
		TArray<FAudioDeviceInfo> Devices;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Devices_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Devices_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Devices;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::NewProp_Devices_Inner = { "Devices", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FAudioDeviceInfo, METADATA_PARAMS(0, nullptr) }; // 2704453757
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::NewProp_Devices = { "Devices", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_AudioProcessor_eventOnAudioDevicesListed_Parms, Devices), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Devices_MetaData), NewProp_Devices_MetaData) }; // 2704453757
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::NewProp_Devices_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::NewProp_Devices,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_AudioProcessor, nullptr, "OnAudioDevicesListed__DelegateSignature", Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::_Script_AudioProcessor_eventOnAudioDevicesListed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::_Script_AudioProcessor_eventOnAudioDevicesListed_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnAudioDevicesListed_DelegateWrapper(const FMulticastScriptDelegate& OnAudioDevicesListed, TArray<FAudioDeviceInfo> const& Devices)
{
	struct _Script_AudioProcessor_eventOnAudioDevicesListed_Parms
	{
		TArray<FAudioDeviceInfo> Devices;
	};
	_Script_AudioProcessor_eventOnAudioDevicesListed_Parms Parms;
	Parms.Devices=Devices;
	OnAudioDevicesListed.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnAudioDevicesListed ***************************************************

// ********** Begin Class UAudioProcessorASR Function ConnectToServer ******************************
struct Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics
{
	struct AudioProcessorASR_eventConnectToServer_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((AudioProcessorASR_eventConnectToServer_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AudioProcessorASR_eventConnectToServer_Parms), &Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAudioProcessorASR, nullptr, "ConnectToServer", Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::AudioProcessorASR_eventConnectToServer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::AudioProcessorASR_eventConnectToServer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAudioProcessorASR::execConnectToServer)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ConnectToServer();
	P_NATIVE_END;
}
// ********** End Class UAudioProcessorASR Function ConnectToServer ********************************

// ********** Begin Class UAudioProcessorASR Function CreateASRClient ******************************
struct Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics
{
	struct AudioProcessorASR_eventCreateASRClient_Parms
	{
		UObject* WorldContextObject;
		FString ServerURL;
		UAudioProcessorASR* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AudioProcessor|ASR" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\x93\x9d\xe5\x9b\xbe\xe5\x8f\xaf\xe8\xb0\x83\xe7\x94\xa8\xe5\x87\xbd\xe6\x95\xb0\n" },
#endif
		{ "CPP_Default_ServerURL", "ws://127.0.0.1:10095" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x93\x9d\xe5\x9b\xbe\xe5\x8f\xaf\xe8\xb0\x83\xe7\x94\xa8\xe5\x87\xbd\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ServerURL_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ServerURL;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AudioProcessorASR_eventCreateASRClient_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::NewProp_ServerURL = { "ServerURL", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AudioProcessorASR_eventCreateASRClient_Parms, ServerURL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ServerURL_MetaData), NewProp_ServerURL_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AudioProcessorASR_eventCreateASRClient_Parms, ReturnValue), Z_Construct_UClass_UAudioProcessorASR_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::NewProp_ServerURL,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAudioProcessorASR, nullptr, "CreateASRClient", Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::AudioProcessorASR_eventCreateASRClient_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::AudioProcessorASR_eventCreateASRClient_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAudioProcessorASR::execCreateASRClient)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_PROPERTY(FStrProperty,Z_Param_ServerURL);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UAudioProcessorASR**)Z_Param__Result=UAudioProcessorASR::CreateASRClient(Z_Param_WorldContextObject,Z_Param_ServerURL);
	P_NATIVE_END;
}
// ********** End Class UAudioProcessorASR Function CreateASRClient ********************************

// ********** Begin Class UAudioProcessorASR Function DebugSendAudio *******************************
struct Z_Construct_UFunction_UAudioProcessorASR_DebugSendAudio_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAudioProcessorASR_DebugSendAudio_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAudioProcessorASR, nullptr, "DebugSendAudio", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_DebugSendAudio_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAudioProcessorASR_DebugSendAudio_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UAudioProcessorASR_DebugSendAudio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAudioProcessorASR_DebugSendAudio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAudioProcessorASR::execDebugSendAudio)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DebugSendAudio();
	P_NATIVE_END;
}
// ********** End Class UAudioProcessorASR Function DebugSendAudio *********************************

// ********** Begin Class UAudioProcessorASR Function DisconnectFromServer *************************
struct Z_Construct_UFunction_UAudioProcessorASR_DisconnectFromServer_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAudioProcessorASR_DisconnectFromServer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAudioProcessorASR, nullptr, "DisconnectFromServer", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_DisconnectFromServer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAudioProcessorASR_DisconnectFromServer_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UAudioProcessorASR_DisconnectFromServer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAudioProcessorASR_DisconnectFromServer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAudioProcessorASR::execDisconnectFromServer)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DisconnectFromServer();
	P_NATIVE_END;
}
// ********** End Class UAudioProcessorASR Function DisconnectFromServer ***************************

// ********** Begin Class UAudioProcessorASR Function GetAudioInputDevices *************************
struct Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics
{
	struct AudioProcessorASR_eventGetAudioInputDevices_Parms
	{
		TArray<FAudioDeviceInfo> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FAudioDeviceInfo, METADATA_PARAMS(0, nullptr) }; // 2704453757
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AudioProcessorASR_eventGetAudioInputDevices_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 2704453757
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAudioProcessorASR, nullptr, "GetAudioInputDevices", Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::AudioProcessorASR_eventGetAudioInputDevices_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::AudioProcessorASR_eventGetAudioInputDevices_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAudioProcessorASR::execGetAudioInputDevices)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FAudioDeviceInfo>*)Z_Param__Result=P_THIS->GetAudioInputDevices();
	P_NATIVE_END;
}
// ********** End Class UAudioProcessorASR Function GetAudioInputDevices ***************************

// ********** Begin Class UAudioProcessorASR Function IsConnected **********************************
struct Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics
{
	struct AudioProcessorASR_eventIsConnected_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((AudioProcessorASR_eventIsConnected_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AudioProcessorASR_eventIsConnected_Parms), &Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAudioProcessorASR, nullptr, "IsConnected", Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::AudioProcessorASR_eventIsConnected_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::AudioProcessorASR_eventIsConnected_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UAudioProcessorASR_IsConnected()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAudioProcessorASR_IsConnected_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAudioProcessorASR::execIsConnected)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsConnected();
	P_NATIVE_END;
}
// ********** End Class UAudioProcessorASR Function IsConnected ************************************

// ********** Begin Class UAudioProcessorASR Function IsRecognizing ********************************
struct Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics
{
	struct AudioProcessorASR_eventIsRecognizing_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((AudioProcessorASR_eventIsRecognizing_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AudioProcessorASR_eventIsRecognizing_Parms), &Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAudioProcessorASR, nullptr, "IsRecognizing", Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::AudioProcessorASR_eventIsRecognizing_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::AudioProcessorASR_eventIsRecognizing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAudioProcessorASR::execIsRecognizing)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsRecognizing();
	P_NATIVE_END;
}
// ********** End Class UAudioProcessorASR Function IsRecognizing **********************************

// ********** Begin Class UAudioProcessorASR Function StartRecognition *****************************
struct Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics
{
	struct AudioProcessorASR_eventStartRecognition_Parms
	{
		int32 DeviceIndex;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "CPP_Default_DeviceIndex", "-1" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_DeviceIndex;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::NewProp_DeviceIndex = { "DeviceIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AudioProcessorASR_eventStartRecognition_Parms, DeviceIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((AudioProcessorASR_eventStartRecognition_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AudioProcessorASR_eventStartRecognition_Parms), &Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::NewProp_DeviceIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAudioProcessorASR, nullptr, "StartRecognition", Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::AudioProcessorASR_eventStartRecognition_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::AudioProcessorASR_eventStartRecognition_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UAudioProcessorASR_StartRecognition()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAudioProcessorASR_StartRecognition_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAudioProcessorASR::execStartRecognition)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_DeviceIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->StartRecognition(Z_Param_DeviceIndex);
	P_NATIVE_END;
}
// ********** End Class UAudioProcessorASR Function StartRecognition *******************************

// ********** Begin Class UAudioProcessorASR Function StopRecognition ******************************
struct Z_Construct_UFunction_UAudioProcessorASR_StopRecognition_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAudioProcessorASR_StopRecognition_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAudioProcessorASR, nullptr, "StopRecognition", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAudioProcessorASR_StopRecognition_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAudioProcessorASR_StopRecognition_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UAudioProcessorASR_StopRecognition()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAudioProcessorASR_StopRecognition_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAudioProcessorASR::execStopRecognition)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StopRecognition();
	P_NATIVE_END;
}
// ********** End Class UAudioProcessorASR Function StopRecognition ********************************

// ********** Begin Class UAudioProcessorASR *******************************************************
void UAudioProcessorASR::StaticRegisterNativesUAudioProcessorASR()
{
	UClass* Class = UAudioProcessorASR::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ConnectToServer", &UAudioProcessorASR::execConnectToServer },
		{ "CreateASRClient", &UAudioProcessorASR::execCreateASRClient },
		{ "DebugSendAudio", &UAudioProcessorASR::execDebugSendAudio },
		{ "DisconnectFromServer", &UAudioProcessorASR::execDisconnectFromServer },
		{ "GetAudioInputDevices", &UAudioProcessorASR::execGetAudioInputDevices },
		{ "IsConnected", &UAudioProcessorASR::execIsConnected },
		{ "IsRecognizing", &UAudioProcessorASR::execIsRecognizing },
		{ "StartRecognition", &UAudioProcessorASR::execStartRecognition },
		{ "StopRecognition", &UAudioProcessorASR::execStopRecognition },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UAudioProcessorASR;
UClass* UAudioProcessorASR::GetPrivateStaticClass()
{
	using TClass = UAudioProcessorASR;
	if (!Z_Registration_Info_UClass_UAudioProcessorASR.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("AudioProcessorASR"),
			Z_Registration_Info_UClass_UAudioProcessorASR.InnerSingleton,
			StaticRegisterNativesUAudioProcessorASR,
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
	return Z_Registration_Info_UClass_UAudioProcessorASR.InnerSingleton;
}
UClass* Z_Construct_UClass_UAudioProcessorASR_NoRegister()
{
	return UAudioProcessorASR::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAudioProcessorASR_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * ASR\xe5\xae\xa2\xe6\x88\xb7\xe7\xab\xaf\xe4\xb8\xbb\xe7\xb1\xbb - \xe7\xae\xa1\xe7\x90\x86\xe5\xae\x9e\xe6\x97\xb6\xe8\xaf\xad\xe9\x9f\xb3\xe8\xaf\x86\xe5\x88\xab\xe4\xbc\x9a\xe8\xaf\x9d\n */" },
#endif
		{ "IncludePath", "AudioProcessorASR.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "ASR\xe5\xae\xa2\xe6\x88\xb7\xe7\xab\xaf\xe4\xb8\xbb\xe7\xb1\xbb - \xe7\xae\xa1\xe7\x90\x86\xe5\xae\x9e\xe6\x97\xb6\xe8\xaf\xad\xe9\x9f\xb3\xe8\xaf\x86\xe5\x88\xab\xe4\xbc\x9a\xe8\xaf\x9d" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnConnected_MetaData[] = {
		{ "Category", "AudioProcessor|ASR" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xa7\x94\xe6\x89\x98\n" },
#endif
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xa7\x94\xe6\x89\x98" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnDisconnected_MetaData[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnRecognitionResult_MetaData[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnError_MetaData[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnAudioDevicesListed_MetaData[] = {
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnConnected;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnDisconnected;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnRecognitionResult;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnError;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnAudioDevicesListed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UAudioProcessorASR_ConnectToServer, "ConnectToServer" }, // 993116695
		{ &Z_Construct_UFunction_UAudioProcessorASR_CreateASRClient, "CreateASRClient" }, // 1381141749
		{ &Z_Construct_UFunction_UAudioProcessorASR_DebugSendAudio, "DebugSendAudio" }, // 1713973265
		{ &Z_Construct_UFunction_UAudioProcessorASR_DisconnectFromServer, "DisconnectFromServer" }, // 3845119158
		{ &Z_Construct_UFunction_UAudioProcessorASR_GetAudioInputDevices, "GetAudioInputDevices" }, // 1707559925
		{ &Z_Construct_UFunction_UAudioProcessorASR_IsConnected, "IsConnected" }, // 3730292691
		{ &Z_Construct_UFunction_UAudioProcessorASR_IsRecognizing, "IsRecognizing" }, // 3908859005
		{ &Z_Construct_UFunction_UAudioProcessorASR_StartRecognition, "StartRecognition" }, // 3933598907
		{ &Z_Construct_UFunction_UAudioProcessorASR_StopRecognition, "StopRecognition" }, // 1789761903
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAudioProcessorASR>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAudioProcessorASR_Statics::NewProp_OnConnected = { "OnConnected", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAudioProcessorASR, OnConnected), Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnConnected_MetaData), NewProp_OnConnected_MetaData) }; // 679009190
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAudioProcessorASR_Statics::NewProp_OnDisconnected = { "OnDisconnected", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAudioProcessorASR, OnDisconnected), Z_Construct_UDelegateFunction_AudioProcessor_OnASRDisconnected__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnDisconnected_MetaData), NewProp_OnDisconnected_MetaData) }; // 2357503267
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAudioProcessorASR_Statics::NewProp_OnRecognitionResult = { "OnRecognitionResult", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAudioProcessorASR, OnRecognitionResult), Z_Construct_UDelegateFunction_AudioProcessor_OnASRResult__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnRecognitionResult_MetaData), NewProp_OnRecognitionResult_MetaData) }; // 3462995106
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAudioProcessorASR_Statics::NewProp_OnError = { "OnError", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAudioProcessorASR, OnError), Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnError_MetaData), NewProp_OnError_MetaData) }; // 4103273159
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAudioProcessorASR_Statics::NewProp_OnAudioDevicesListed = { "OnAudioDevicesListed", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAudioProcessorASR, OnAudioDevicesListed), Z_Construct_UDelegateFunction_AudioProcessor_OnAudioDevicesListed__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnAudioDevicesListed_MetaData), NewProp_OnAudioDevicesListed_MetaData) }; // 1330137861
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAudioProcessorASR_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAudioProcessorASR_Statics::NewProp_OnConnected,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAudioProcessorASR_Statics::NewProp_OnDisconnected,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAudioProcessorASR_Statics::NewProp_OnRecognitionResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAudioProcessorASR_Statics::NewProp_OnError,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAudioProcessorASR_Statics::NewProp_OnAudioDevicesListed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAudioProcessorASR_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UAudioProcessorASR_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_AudioProcessor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAudioProcessorASR_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAudioProcessorASR_Statics::ClassParams = {
	&UAudioProcessorASR::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UAudioProcessorASR_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UAudioProcessorASR_Statics::PropPointers),
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAudioProcessorASR_Statics::Class_MetaDataParams), Z_Construct_UClass_UAudioProcessorASR_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAudioProcessorASR()
{
	if (!Z_Registration_Info_UClass_UAudioProcessorASR.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAudioProcessorASR.OuterSingleton, Z_Construct_UClass_UAudioProcessorASR_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAudioProcessorASR.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAudioProcessorASR);
UAudioProcessorASR::~UAudioProcessorASR() {}
// ********** End Class UAudioProcessorASR *********************************************************

// ********** Begin Class UAsyncConnectASR Function ConnectToASRServer *****************************
struct Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics
{
	struct AsyncConnectASR_eventConnectToASRServer_Parms
	{
		UObject* WorldContextObject;
		UAudioProcessorASR* ASRClient;
		UAsyncConnectASR* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintInternalUseOnly", "true" },
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ASRClient;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AsyncConnectASR_eventConnectToASRServer_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::NewProp_ASRClient = { "ASRClient", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AsyncConnectASR_eventConnectToASRServer_Parms, ASRClient), Z_Construct_UClass_UAudioProcessorASR_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AsyncConnectASR_eventConnectToASRServer_Parms, ReturnValue), Z_Construct_UClass_UAsyncConnectASR_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::NewProp_ASRClient,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAsyncConnectASR, nullptr, "ConnectToASRServer", Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::AsyncConnectASR_eventConnectToASRServer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::AsyncConnectASR_eventConnectToASRServer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAsyncConnectASR::execConnectToASRServer)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_OBJECT(UAudioProcessorASR,Z_Param_ASRClient);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UAsyncConnectASR**)Z_Param__Result=UAsyncConnectASR::ConnectToASRServer(Z_Param_WorldContextObject,Z_Param_ASRClient);
	P_NATIVE_END;
}
// ********** End Class UAsyncConnectASR Function ConnectToASRServer *******************************

// ********** Begin Class UAsyncConnectASR *********************************************************
void UAsyncConnectASR::StaticRegisterNativesUAsyncConnectASR()
{
	UClass* Class = UAsyncConnectASR::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ConnectToASRServer", &UAsyncConnectASR::execConnectToASRServer },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UAsyncConnectASR;
UClass* UAsyncConnectASR::GetPrivateStaticClass()
{
	using TClass = UAsyncConnectASR;
	if (!Z_Registration_Info_UClass_UAsyncConnectASR.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("AsyncConnectASR"),
			Z_Registration_Info_UClass_UAsyncConnectASR.InnerSingleton,
			StaticRegisterNativesUAsyncConnectASR,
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
	return Z_Registration_Info_UClass_UAsyncConnectASR.InnerSingleton;
}
UClass* Z_Construct_UClass_UAsyncConnectASR_NoRegister()
{
	return UAsyncConnectASR::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAsyncConnectASR_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \xe5\xbc\x82\xe6\xad\xa5\xe8\x8a\x82\xe7\x82\xb9\xef\xbc\x9a\xe8\xbf\x9e\xe6\x8e\xa5""ASR\xe6\x9c\x8d\xe5\x8a\xa1\xe5\x99\xa8\n */" },
#endif
		{ "IncludePath", "AudioProcessorASR.h" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbc\x82\xe6\xad\xa5\xe8\x8a\x82\xe7\x82\xb9\xef\xbc\x9a\xe8\xbf\x9e\xe6\x8e\xa5""ASR\xe6\x9c\x8d\xe5\x8a\xa1\xe5\x99\xa8" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSuccess_MetaData[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnFailure_MetaData[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ASRClient_MetaData[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSuccess;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFailure;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ASRClient;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UAsyncConnectASR_ConnectToASRServer, "ConnectToASRServer" }, // 928921913
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAsyncConnectASR>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAsyncConnectASR_Statics::NewProp_OnSuccess = { "OnSuccess", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAsyncConnectASR, OnSuccess), Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSuccess_MetaData), NewProp_OnSuccess_MetaData) }; // 679009190
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAsyncConnectASR_Statics::NewProp_OnFailure = { "OnFailure", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAsyncConnectASR, OnFailure), Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFailure_MetaData), NewProp_OnFailure_MetaData) }; // 4103273159
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAsyncConnectASR_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAsyncConnectASR, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAsyncConnectASR_Statics::NewProp_ASRClient = { "ASRClient", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAsyncConnectASR, ASRClient), Z_Construct_UClass_UAudioProcessorASR_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ASRClient_MetaData), NewProp_ASRClient_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAsyncConnectASR_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAsyncConnectASR_Statics::NewProp_OnSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAsyncConnectASR_Statics::NewProp_OnFailure,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAsyncConnectASR_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAsyncConnectASR_Statics::NewProp_ASRClient,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAsyncConnectASR_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UAsyncConnectASR_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintAsyncActionBase,
	(UObject* (*)())Z_Construct_UPackage__Script_AudioProcessor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAsyncConnectASR_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAsyncConnectASR_Statics::ClassParams = {
	&UAsyncConnectASR::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UAsyncConnectASR_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UAsyncConnectASR_Statics::PropPointers),
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAsyncConnectASR_Statics::Class_MetaDataParams), Z_Construct_UClass_UAsyncConnectASR_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAsyncConnectASR()
{
	if (!Z_Registration_Info_UClass_UAsyncConnectASR.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAsyncConnectASR.OuterSingleton, Z_Construct_UClass_UAsyncConnectASR_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAsyncConnectASR.OuterSingleton;
}
UAsyncConnectASR::UAsyncConnectASR(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAsyncConnectASR);
UAsyncConnectASR::~UAsyncConnectASR() {}
// ********** End Class UAsyncConnectASR ***********************************************************

// ********** Begin Class UAsyncStartRecognition Function StartASRRecognition **********************
struct Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics
{
	struct AsyncStartRecognition_eventStartASRRecognition_Parms
	{
		UObject* WorldContextObject;
		UAudioProcessorASR* ASRClient;
		int32 DeviceIndex;
		UAsyncStartRecognition* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintInternalUseOnly", "true" },
		{ "Category", "AudioProcessor|ASR" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ASRClient;
	static const UECodeGen_Private::FIntPropertyParams NewProp_DeviceIndex;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AsyncStartRecognition_eventStartASRRecognition_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::NewProp_ASRClient = { "ASRClient", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AsyncStartRecognition_eventStartASRRecognition_Parms, ASRClient), Z_Construct_UClass_UAudioProcessorASR_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::NewProp_DeviceIndex = { "DeviceIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AsyncStartRecognition_eventStartASRRecognition_Parms, DeviceIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AsyncStartRecognition_eventStartASRRecognition_Parms, ReturnValue), Z_Construct_UClass_UAsyncStartRecognition_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::NewProp_ASRClient,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::NewProp_DeviceIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAsyncStartRecognition, nullptr, "StartASRRecognition", Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::AsyncStartRecognition_eventStartASRRecognition_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::AsyncStartRecognition_eventStartASRRecognition_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAsyncStartRecognition::execStartASRRecognition)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_OBJECT(UAudioProcessorASR,Z_Param_ASRClient);
	P_GET_PROPERTY(FIntProperty,Z_Param_DeviceIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UAsyncStartRecognition**)Z_Param__Result=UAsyncStartRecognition::StartASRRecognition(Z_Param_WorldContextObject,Z_Param_ASRClient,Z_Param_DeviceIndex);
	P_NATIVE_END;
}
// ********** End Class UAsyncStartRecognition Function StartASRRecognition ************************

// ********** Begin Class UAsyncStartRecognition ***************************************************
void UAsyncStartRecognition::StaticRegisterNativesUAsyncStartRecognition()
{
	UClass* Class = UAsyncStartRecognition::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "StartASRRecognition", &UAsyncStartRecognition::execStartASRRecognition },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UAsyncStartRecognition;
UClass* UAsyncStartRecognition::GetPrivateStaticClass()
{
	using TClass = UAsyncStartRecognition;
	if (!Z_Registration_Info_UClass_UAsyncStartRecognition.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("AsyncStartRecognition"),
			Z_Registration_Info_UClass_UAsyncStartRecognition.InnerSingleton,
			StaticRegisterNativesUAsyncStartRecognition,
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
	return Z_Registration_Info_UClass_UAsyncStartRecognition.InnerSingleton;
}
UClass* Z_Construct_UClass_UAsyncStartRecognition_NoRegister()
{
	return UAsyncStartRecognition::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAsyncStartRecognition_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \xe5\xbc\x82\xe6\xad\xa5\xe8\x8a\x82\xe7\x82\xb9\xef\xbc\x9a\xe5\xbc\x80\xe5\xa7\x8b\xe8\xaf\xad\xe9\x9f\xb3\xe8\xaf\x86\xe5\x88\xab\n */" },
#endif
		{ "IncludePath", "AudioProcessorASR.h" },
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbc\x82\xe6\xad\xa5\xe8\x8a\x82\xe7\x82\xb9\xef\xbc\x9a\xe5\xbc\x80\xe5\xa7\x8b\xe8\xaf\xad\xe9\x9f\xb3\xe8\xaf\x86\xe5\x88\xab" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSuccess_MetaData[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnFailure_MetaData[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ASRClient_MetaData[] = {
		{ "ModuleRelativePath", "Public/AudioProcessorASR.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSuccess;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFailure;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ASRClient;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UAsyncStartRecognition_StartASRRecognition, "StartASRRecognition" }, // 4257194401
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAsyncStartRecognition>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAsyncStartRecognition_Statics::NewProp_OnSuccess = { "OnSuccess", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAsyncStartRecognition, OnSuccess), Z_Construct_UDelegateFunction_AudioProcessor_OnASRConnected__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSuccess_MetaData), NewProp_OnSuccess_MetaData) }; // 679009190
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAsyncStartRecognition_Statics::NewProp_OnFailure = { "OnFailure", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAsyncStartRecognition, OnFailure), Z_Construct_UDelegateFunction_AudioProcessor_OnASRError__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFailure_MetaData), NewProp_OnFailure_MetaData) }; // 4103273159
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAsyncStartRecognition_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAsyncStartRecognition, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAsyncStartRecognition_Statics::NewProp_ASRClient = { "ASRClient", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAsyncStartRecognition, ASRClient), Z_Construct_UClass_UAudioProcessorASR_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ASRClient_MetaData), NewProp_ASRClient_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAsyncStartRecognition_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAsyncStartRecognition_Statics::NewProp_OnSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAsyncStartRecognition_Statics::NewProp_OnFailure,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAsyncStartRecognition_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAsyncStartRecognition_Statics::NewProp_ASRClient,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAsyncStartRecognition_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UAsyncStartRecognition_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintAsyncActionBase,
	(UObject* (*)())Z_Construct_UPackage__Script_AudioProcessor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAsyncStartRecognition_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAsyncStartRecognition_Statics::ClassParams = {
	&UAsyncStartRecognition::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UAsyncStartRecognition_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UAsyncStartRecognition_Statics::PropPointers),
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAsyncStartRecognition_Statics::Class_MetaDataParams), Z_Construct_UClass_UAsyncStartRecognition_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAsyncStartRecognition()
{
	if (!Z_Registration_Info_UClass_UAsyncStartRecognition.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAsyncStartRecognition.OuterSingleton, Z_Construct_UClass_UAsyncStartRecognition_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAsyncStartRecognition.OuterSingleton;
}
UAsyncStartRecognition::UAsyncStartRecognition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAsyncStartRecognition);
UAsyncStartRecognition::~UAsyncStartRecognition() {}
// ********** End Class UAsyncStartRecognition *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h__Script_AudioProcessor_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FAudioDeviceInfo::StaticStruct, Z_Construct_UScriptStruct_FAudioDeviceInfo_Statics::NewStructOps, TEXT("AudioDeviceInfo"), &Z_Registration_Info_UScriptStruct_FAudioDeviceInfo, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAudioDeviceInfo), 2704453757U) },
		{ FASRResult::StaticStruct, Z_Construct_UScriptStruct_FASRResult_Statics::NewStructOps, TEXT("ASRResult"), &Z_Registration_Info_UScriptStruct_FASRResult, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FASRResult), 3631671193U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAudioProcessorASR, UAudioProcessorASR::StaticClass, TEXT("UAudioProcessorASR"), &Z_Registration_Info_UClass_UAudioProcessorASR, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAudioProcessorASR), 1125540524U) },
		{ Z_Construct_UClass_UAsyncConnectASR, UAsyncConnectASR::StaticClass, TEXT("UAsyncConnectASR"), &Z_Registration_Info_UClass_UAsyncConnectASR, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAsyncConnectASR), 3029967840U) },
		{ Z_Construct_UClass_UAsyncStartRecognition, UAsyncStartRecognition::StaticClass, TEXT("UAsyncStartRecognition"), &Z_Registration_Info_UClass_UAsyncStartRecognition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAsyncStartRecognition), 1477825439U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h__Script_AudioProcessor_2529057328(TEXT("/Script/AudioProcessor"),
	Z_CompiledInDeferFile_FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h__Script_AudioProcessor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h__Script_AudioProcessor_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h__Script_AudioProcessor_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_AudioPluginDev_Plugins_AudioProcessor_Source_AudioProcessor_Public_AudioProcessorASR_h__Script_AudioProcessor_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS

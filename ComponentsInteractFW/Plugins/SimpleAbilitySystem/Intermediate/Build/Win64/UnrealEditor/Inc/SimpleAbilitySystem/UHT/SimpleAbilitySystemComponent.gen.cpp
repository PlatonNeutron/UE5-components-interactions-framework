// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SimpleAbilitySystemComponent.h"
#include "GameplayTagContainer.h"
#include "SimpleAttribute.h"
#include "UObject/Class.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeSimpleAbilitySystemComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UClass(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_SimpleAbilitySystem(ETypeConstructPhase);
SIMPLEABILITYSYSTEM_API UFunction* Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAbilityListChanged__DelegateSignature(ETypeConstructPhase);
SIMPLEABILITYSYSTEM_API UFunction* Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAttributeChanged__DelegateSignature(ETypeConstructPhase);
SIMPLEABILITYSYSTEM_API UFunction* Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleDeath__DelegateSignature(ETypeConstructPhase);
SIMPLEABILITYSYSTEM_API UClass* Z_Construct_UClass_USimpleAbilitySystemComponent(ETypeConstructPhase);
SIMPLEABILITYSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FSimpleAttribute(ETypeConstructPhase);
SIMPLEABILITYSYSTEM_API UClass* Z_Construct_UClass_USimpleAbility(ETypeConstructPhase);
SIMPLEABILITYSYSTEM_API UClass* Z_Construct_UClass_USimpleAbilitySystemComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FOnSimpleAttributeChanged *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAttributeChanged__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_SimpleAbilitySystem_eventOnSimpleAttributeChanged_Parms
	{
		FGameplayTag Tag;
		float OldValue;
		float NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnSimpleAttributeChanged constinit property declarations *************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnSimpleAttributeChanged constinit property declarations ***************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnSimpleAttributeChanged Property Definitions ************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_SimpleAbilitySystem_eventOnSimpleAttributeChanged_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_SimpleAbilitySystem_eventOnSimpleAttributeChanged_Parms, OldValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_SimpleAbilitySystem_eventOnSimpleAttributeChanged_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnSimpleAttributeChanged Property Definitions **************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_SimpleAbilitySystem, nullptr, "OnSimpleAttributeChanged__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_SimpleAbilitySystem_eventOnSimpleAttributeChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_SimpleAbilitySystem_eventOnSimpleAttributeChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAttributeChanged__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnSimpleAttributeChanged ***********************************************

// ********** Begin Delegate FOnSimpleAbilityListChanged *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAbilityListChanged__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_SimpleAbilitySystem_eventOnSimpleAbilityListChanged_Parms
	{
		FGameplayTag Tag;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnSimpleAbilityListChanged constinit property declarations ***********
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnSimpleAbilityListChanged constinit property declarations *************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnSimpleAbilityListChanged Property Definitions **********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_SimpleAbilitySystem_eventOnSimpleAbilityListChanged_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnSimpleAbilityListChanged Property Definitions ************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_SimpleAbilitySystem, nullptr, "OnSimpleAbilityListChanged__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_SimpleAbilitySystem_eventOnSimpleAbilityListChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_SimpleAbilitySystem_eventOnSimpleAbilityListChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAbilityListChanged__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnSimpleAbilityListChanged *********************************************

// ********** Begin Delegate FOnSimpleDeath ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleDeath__DelegateSignature_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnSimpleDeath constinit property declarations ************************
// ********** End Delegate FOnSimpleDeath constinit property declarations **************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_SimpleAbilitySystem, nullptr, "OnSimpleDeath__DelegateSignature", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleDeath__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnSimpleDeath **********************************************************

// ********** Begin Class USimpleAbilitySystemComponent Function ApplyAttributeModifier ************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbilitySystemComponent_ApplyAttributeModifier_Statics
struct UHT_STATICS
{
	struct SimpleAbilitySystemComponent_eventApplyAttributeModifier_Parms
	{
		FGameplayTag Tag;
		float Delta;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ApplyAttributeModifier constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Delta;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ApplyAttributeModifier constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ApplyAttributeModifier Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventApplyAttributeModifier_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Delta = { "Delta", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventApplyAttributeModifier_Parms, Delta), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Delta,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ApplyAttributeModifier Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbilitySystemComponent, nullptr, "ApplyAttributeModifier", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbilitySystemComponent_eventApplyAttributeModifier_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbilitySystemComponent_eventApplyAttributeModifier_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbilitySystemComponent_ApplyAttributeModifier(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbilitySystemComponent::execApplyAttributeModifier)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_Tag);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Delta);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ApplyAttributeModifier(Z_Param_Tag,Z_Param_Delta);
	P_NATIVE_END;
}
// ********** End Class USimpleAbilitySystemComponent Function ApplyAttributeModifier **************

// ********** Begin Class USimpleAbilitySystemComponent Function GetAttributeBaseValue *************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbilitySystemComponent_GetAttributeBaseValue_Statics
struct UHT_STATICS
{
	struct SimpleAbilitySystemComponent_eventGetAttributeBaseValue_Parms
	{
		FGameplayTag Tag;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAttributeBaseValue constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAttributeBaseValue constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAttributeBaseValue Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventGetAttributeBaseValue_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventGetAttributeBaseValue_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAttributeBaseValue Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbilitySystemComponent, nullptr, "GetAttributeBaseValue", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbilitySystemComponent_eventGetAttributeBaseValue_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbilitySystemComponent_eventGetAttributeBaseValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbilitySystemComponent_GetAttributeBaseValue(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbilitySystemComponent::execGetAttributeBaseValue)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_Tag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAttributeBaseValue(Z_Param_Tag);
	P_NATIVE_END;
}
// ********** End Class USimpleAbilitySystemComponent Function GetAttributeBaseValue ***************

// ********** Begin Class USimpleAbilitySystemComponent Function GetAttributeValue *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbilitySystemComponent_GetAttributeValue_Statics
struct UHT_STATICS
{
	struct SimpleAbilitySystemComponent_eventGetAttributeValue_Parms
	{
		FGameplayTag Tag;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAttributeValue constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAttributeValue constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAttributeValue Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventGetAttributeValue_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventGetAttributeValue_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAttributeValue Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbilitySystemComponent, nullptr, "GetAttributeValue", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbilitySystemComponent_eventGetAttributeValue_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbilitySystemComponent_eventGetAttributeValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbilitySystemComponent_GetAttributeValue(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbilitySystemComponent::execGetAttributeValue)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_Tag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAttributeValue(Z_Param_Tag);
	P_NATIVE_END;
}
// ********** End Class USimpleAbilitySystemComponent Function GetAttributeValue *******************

// ********** Begin Class USimpleAbilitySystemComponent Function GetHealthAttributeTag *************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbilitySystemComponent_GetHealthAttributeTag_Statics
struct UHT_STATICS
{
	struct SimpleAbilitySystemComponent_eventGetHealthAttributeTag_Parms
	{
		FGameplayTag ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetHealthAttributeTag constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetHealthAttributeTag constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetHealthAttributeTag Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventGetHealthAttributeTag_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetHealthAttributeTag Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbilitySystemComponent, nullptr, "GetHealthAttributeTag", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbilitySystemComponent_eventGetHealthAttributeTag_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbilitySystemComponent_eventGetHealthAttributeTag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbilitySystemComponent_GetHealthAttributeTag(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbilitySystemComponent::execGetHealthAttributeTag)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FGameplayTag*)Z_Param__Result=P_THIS->GetHealthAttributeTag();
	P_NATIVE_END;
}
// ********** End Class USimpleAbilitySystemComponent Function GetHealthAttributeTag ***************

// ********** Begin Class USimpleAbilitySystemComponent Function GiveAbility ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbilitySystemComponent_GiveAbility_Statics
struct UHT_STATICS
{
	struct SimpleAbilitySystemComponent_eventGiveAbility_Parms
	{
		TSubclassOf<USimpleAbility> AbilityClass;
		USimpleAbility* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GiveAbility constinit property declarations ***************************
	static const UECodeGen_Private::FClassPropertyParams NewProp_AbilityClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GiveAbility constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GiveAbility Property Definitions **************************************
const UECodeGen_Private::FClassPropertyParams UHT_STATICS::NewProp_AbilityClass = { "AbilityClass", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Class, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventGiveAbility_Parms, AbilityClass), Z_Construct_UClass_UClass, Z_Construct_UClass_USimpleAbility, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventGiveAbility_Parms, ReturnValue), Z_Construct_UClass_USimpleAbility, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AbilityClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GiveAbility Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbilitySystemComponent, nullptr, "GiveAbility", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbilitySystemComponent_eventGiveAbility_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbilitySystemComponent_eventGiveAbility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbilitySystemComponent_GiveAbility(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbilitySystemComponent::execGiveAbility)
{
	P_GET_OBJECT(UClass,Z_Param_AbilityClass);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(USimpleAbility**)Z_Param__Result=P_THIS->GiveAbility(Z_Param_AbilityClass);
	P_NATIVE_END;
}
// ********** End Class USimpleAbilitySystemComponent Function GiveAbility *************************

// ********** Begin Class USimpleAbilitySystemComponent Function HasAbility ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbilitySystemComponent_HasAbility_Statics
struct UHT_STATICS
{
	struct SimpleAbilitySystemComponent_eventHasAbility_Parms
	{
		FGameplayTag Tag;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasAbility constinit property declarations ****************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SimpleAbilitySystemComponent_eventHasAbility_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasAbility constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasAbility Property Definitions ***************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventHasAbility_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SimpleAbilitySystemComponent_eventHasAbility_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HasAbility Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbilitySystemComponent, nullptr, "HasAbility", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbilitySystemComponent_eventHasAbility_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbilitySystemComponent_eventHasAbility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbilitySystemComponent_HasAbility(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbilitySystemComponent::execHasAbility)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_Tag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasAbility(Z_Param_Tag);
	P_NATIVE_END;
}
// ********** End Class USimpleAbilitySystemComponent Function HasAbility **************************

// ********** Begin Class USimpleAbilitySystemComponent Function HasAttribute **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbilitySystemComponent_HasAttribute_Statics
struct UHT_STATICS
{
	struct SimpleAbilitySystemComponent_eventHasAttribute_Parms
	{
		FGameplayTag Tag;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasAttribute constinit property declarations **************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SimpleAbilitySystemComponent_eventHasAttribute_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasAttribute constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasAttribute Property Definitions *************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventHasAttribute_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SimpleAbilitySystemComponent_eventHasAttribute_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HasAttribute Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbilitySystemComponent, nullptr, "HasAttribute", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbilitySystemComponent_eventHasAttribute_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbilitySystemComponent_eventHasAttribute_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbilitySystemComponent_HasAttribute(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbilitySystemComponent::execHasAttribute)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_Tag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasAttribute(Z_Param_Tag);
	P_NATIVE_END;
}
// ********** End Class USimpleAbilitySystemComponent Function HasAttribute ************************

// ********** Begin Class USimpleAbilitySystemComponent Function IsDead ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbilitySystemComponent_IsDead_Statics
struct UHT_STATICS
{
	struct SimpleAbilitySystemComponent_eventIsDead_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsDead constinit property declarations ********************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SimpleAbilitySystemComponent_eventIsDead_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsDead constinit property declarations **********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsDead Property Definitions *******************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SimpleAbilitySystemComponent_eventIsDead_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsDead Property Definitions *********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbilitySystemComponent, nullptr, "IsDead", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbilitySystemComponent_eventIsDead_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbilitySystemComponent_eventIsDead_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbilitySystemComponent_IsDead(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbilitySystemComponent::execIsDead)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsDead();
	P_NATIVE_END;
}
// ********** End Class USimpleAbilitySystemComponent Function IsDead ******************************

// ********** Begin Class USimpleAbilitySystemComponent Function RemoveAbility *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbilitySystemComponent_RemoveAbility_Statics
struct UHT_STATICS
{
	struct SimpleAbilitySystemComponent_eventRemoveAbility_Parms
	{
		FGameplayTag Tag;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RemoveAbility constinit property declarations *************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RemoveAbility constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RemoveAbility Property Definitions ************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventRemoveAbility_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function RemoveAbility Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbilitySystemComponent, nullptr, "RemoveAbility", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbilitySystemComponent_eventRemoveAbility_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbilitySystemComponent_eventRemoveAbility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbilitySystemComponent_RemoveAbility(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbilitySystemComponent::execRemoveAbility)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_Tag);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RemoveAbility(Z_Param_Tag);
	P_NATIVE_END;
}
// ********** End Class USimpleAbilitySystemComponent Function RemoveAbility ***********************

// ********** Begin Class USimpleAbilitySystemComponent Function SetAttributeBaseValue *************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbilitySystemComponent_SetAttributeBaseValue_Statics
struct UHT_STATICS
{
	struct SimpleAbilitySystemComponent_eventSetAttributeBaseValue_Parms
	{
		FGameplayTag Tag;
		float Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetAttributeBaseValue constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetAttributeBaseValue constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetAttributeBaseValue Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventSetAttributeBaseValue_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventSetAttributeBaseValue_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetAttributeBaseValue Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbilitySystemComponent, nullptr, "SetAttributeBaseValue", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbilitySystemComponent_eventSetAttributeBaseValue_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbilitySystemComponent_eventSetAttributeBaseValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbilitySystemComponent_SetAttributeBaseValue(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbilitySystemComponent::execSetAttributeBaseValue)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_Tag);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAttributeBaseValue(Z_Param_Tag,Z_Param_Value);
	P_NATIVE_END;
}
// ********** End Class USimpleAbilitySystemComponent Function SetAttributeBaseValue ***************

// ********** Begin Class USimpleAbilitySystemComponent Function TryTriggerAbility *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbilitySystemComponent_TryTriggerAbility_Statics
struct UHT_STATICS
{
	struct SimpleAbilitySystemComponent_eventTryTriggerAbility_Parms
	{
		FGameplayTag Tag;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function TryTriggerAbility constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SimpleAbilitySystemComponent_eventTryTriggerAbility_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function TryTriggerAbility constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function TryTriggerAbility Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbilitySystemComponent_eventTryTriggerAbility_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SimpleAbilitySystemComponent_eventTryTriggerAbility_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function TryTriggerAbility Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbilitySystemComponent, nullptr, "TryTriggerAbility", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbilitySystemComponent_eventTryTriggerAbility_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbilitySystemComponent_eventTryTriggerAbility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbilitySystemComponent_TryTriggerAbility(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbilitySystemComponent::execTryTriggerAbility)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_Tag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->TryTriggerAbility(Z_Param_Tag);
	P_NATIVE_END;
}
// ********** End Class USimpleAbilitySystemComponent Function TryTriggerAbility *******************

// ********** Begin Class USimpleAbilitySystemComponent ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_USimpleAbilitySystemComponent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Abilities" },
		{ "IncludePath", "SimpleAbilitySystemComponent.h" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnAttributeChanged_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnAbilityAdded_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnAbilityRemoved_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnDeath_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HealthAttributeTag_MetaData[] = {
		{ "Categories", "Attribute" },
		{ "Category", "Abilities|Setup" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Attribut dont la valeur 0 declenche OnDeath\n" },
#endif
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Attribut dont la valeur 0 declenche OnDeath" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InitialAttributes_MetaData[] = {
		{ "Categories", "Attribute" },
		{ "Category", "Abilities|Setup" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Valeurs de depart (reference = courante)\n" },
#endif
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Valeurs de depart (reference = courante)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultAbilities_MetaData[] = {
		{ "Category", "Abilities|Setup" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Attributes_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Abilities_MetaData[] = {
		{ "Category", "Abilities" },
		{ "ModuleRelativePath", "Public/SimpleAbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class USimpleAbilitySystemComponent constinit property declarations ************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnAttributeChanged;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnAbilityAdded;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnAbilityRemoved;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnDeath;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HealthAttributeTag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InitialAttributes_ValueProp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InitialAttributes_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_InitialAttributes;
	static const UECodeGen_Private::FClassPropertyParams NewProp_DefaultAbilities_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_DefaultAbilities;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Attributes_ValueProp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Attributes_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Attributes;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Abilities_ValueProp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Abilities_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Abilities;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class USimpleAbilitySystemComponent constinit property declarations **************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ApplyAttributeModifier"), .Pointer = &USimpleAbilitySystemComponent::execApplyAttributeModifier },
		{ .NameUTF8 = UTF8TEXT("GetAttributeBaseValue"), .Pointer = &USimpleAbilitySystemComponent::execGetAttributeBaseValue },
		{ .NameUTF8 = UTF8TEXT("GetAttributeValue"), .Pointer = &USimpleAbilitySystemComponent::execGetAttributeValue },
		{ .NameUTF8 = UTF8TEXT("GetHealthAttributeTag"), .Pointer = &USimpleAbilitySystemComponent::execGetHealthAttributeTag },
		{ .NameUTF8 = UTF8TEXT("GiveAbility"), .Pointer = &USimpleAbilitySystemComponent::execGiveAbility },
		{ .NameUTF8 = UTF8TEXT("HasAbility"), .Pointer = &USimpleAbilitySystemComponent::execHasAbility },
		{ .NameUTF8 = UTF8TEXT("HasAttribute"), .Pointer = &USimpleAbilitySystemComponent::execHasAttribute },
		{ .NameUTF8 = UTF8TEXT("IsDead"), .Pointer = &USimpleAbilitySystemComponent::execIsDead },
		{ .NameUTF8 = UTF8TEXT("RemoveAbility"), .Pointer = &USimpleAbilitySystemComponent::execRemoveAbility },
		{ .NameUTF8 = UTF8TEXT("SetAttributeBaseValue"), .Pointer = &USimpleAbilitySystemComponent::execSetAttributeBaseValue },
		{ .NameUTF8 = UTF8TEXT("TryTriggerAbility"), .Pointer = &USimpleAbilitySystemComponent::execTryTriggerAbility },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_USimpleAbilitySystemComponent_ApplyAttributeModifier, "ApplyAttributeModifier" }, // 047b56a87ed9194504484b4913e7f9136f40a59f
		{ &Z_Construct_UFunction_USimpleAbilitySystemComponent_GetAttributeBaseValue, "GetAttributeBaseValue" }, // c30b8b78984130a44781bd7615b9dbebb7409106
		{ &Z_Construct_UFunction_USimpleAbilitySystemComponent_GetAttributeValue, "GetAttributeValue" }, // 60b1d7e2ccf0abfeabc86c7008b2f611f84e3009
		{ &Z_Construct_UFunction_USimpleAbilitySystemComponent_GetHealthAttributeTag, "GetHealthAttributeTag" }, // 3c8fa2821a35519ac6c402f49c3e71a1e42ba9a8
		{ &Z_Construct_UFunction_USimpleAbilitySystemComponent_GiveAbility, "GiveAbility" }, // d471c6b0d697a1b1ddb29b61297caf68cb024a8e
		{ &Z_Construct_UFunction_USimpleAbilitySystemComponent_HasAbility, "HasAbility" }, // 714a9d942089bb4f73527a4cdc8facd9be975f68
		{ &Z_Construct_UFunction_USimpleAbilitySystemComponent_HasAttribute, "HasAttribute" }, // c548fa30cc56c35a804c5410594b2dd9d38ba0db
		{ &Z_Construct_UFunction_USimpleAbilitySystemComponent_IsDead, "IsDead" }, // 9cacd623f59d12243b1d0628c92b47948fd85ef4
		{ &Z_Construct_UFunction_USimpleAbilitySystemComponent_RemoveAbility, "RemoveAbility" }, // a1305e46bfdbf5471310c503f099b68d854643f9
		{ &Z_Construct_UFunction_USimpleAbilitySystemComponent_SetAttributeBaseValue, "SetAttributeBaseValue" }, // 2f0c5ae306085fe5de7f19951f5c812b4c5b4453
		{ &Z_Construct_UFunction_USimpleAbilitySystemComponent_TryTriggerAbility, "TryTriggerAbility" }, // e47b7ccc42544e23c825734b52254c30283ad31a
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USimpleAbilitySystemComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class USimpleAbilitySystemComponent Property Definitions ***********************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnAttributeChanged = { "OnAttributeChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbilitySystemComponent, OnAttributeChanged), Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAttributeChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnAttributeChanged_MetaData), NewProp_OnAttributeChanged_MetaData) }; // b80ad03893f259b0b0806028b1385f5effba7556
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnAbilityAdded = { "OnAbilityAdded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbilitySystemComponent, OnAbilityAdded), Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAbilityListChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnAbilityAdded_MetaData), NewProp_OnAbilityAdded_MetaData) }; // 1a7f294426a13746e4fdef7c2657cdce8772a6b3
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnAbilityRemoved = { "OnAbilityRemoved", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbilitySystemComponent, OnAbilityRemoved), Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAbilityListChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnAbilityRemoved_MetaData), NewProp_OnAbilityRemoved_MetaData) }; // 1a7f294426a13746e4fdef7c2657cdce8772a6b3
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnDeath = { "OnDeath", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbilitySystemComponent, OnDeath), Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleDeath__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnDeath_MetaData), NewProp_OnDeath_MetaData) }; // 453124c38398f840ea2fed1d30fc34be7f957219
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_HealthAttributeTag = { "HealthAttributeTag", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbilitySystemComponent, HealthAttributeTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HealthAttributeTag_MetaData), NewProp_HealthAttributeTag_MetaData) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_InitialAttributes_ValueProp = { "InitialAttributes", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InitialAttributes_Key_KeyProp = { "InitialAttributes_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_InitialAttributes = { "InitialAttributes", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbilitySystemComponent, InitialAttributes), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InitialAttributes_MetaData), NewProp_InitialAttributes_MetaData) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FClassPropertyParams UHT_STATICS::NewProp_DefaultAbilities_Inner = { "DefaultAbilities", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_USimpleAbility, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_DefaultAbilities = { "DefaultAbilities", nullptr, (EPropertyFlags)0x0024080000000001, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbilitySystemComponent, DefaultAbilities), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultAbilities_MetaData), NewProp_DefaultAbilities_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Attributes_ValueProp = { "Attributes", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FSimpleAttribute, METADATA_PARAMS(0, nullptr) }; // 3f985a9406b17aab43fc70531564c76fd65225fe
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Attributes_Key_KeyProp = { "Attributes_Key", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_Attributes = { "Attributes", nullptr, (EPropertyFlags)0x0040000000020801, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbilitySystemComponent, Attributes), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Attributes_MetaData), NewProp_Attributes_MetaData) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b 3f985a9406b17aab43fc70531564c76fd65225fe
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Abilities_ValueProp = { "Abilities", nullptr, (EPropertyFlags)0x0104000000020001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 1, Z_Construct_UClass_USimpleAbility, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Abilities_Key_KeyProp = { "Abilities_Key", nullptr, (EPropertyFlags)0x0100000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_Abilities = { "Abilities", nullptr, (EPropertyFlags)0x0144000000020801, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbilitySystemComponent, Abilities), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Abilities_MetaData), NewProp_Abilities_MetaData) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnAttributeChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnAbilityAdded,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnAbilityRemoved,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnDeath,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HealthAttributeTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InitialAttributes_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InitialAttributes_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InitialAttributes,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DefaultAbilities_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DefaultAbilities,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Attributes_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Attributes_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Attributes,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Abilities_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Abilities_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Abilities,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class USimpleAbilitySystemComponent Property Definitions *************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_SimpleAbilitySystem,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_USimpleAbilitySystemComponent,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void USimpleAbilitySystemComponent_StaticRegisterNativesUSimpleAbilitySystemComponent()
{
	UClass* Class = USimpleAbilitySystemComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_USimpleAbilitySystemComponent;
UClass* Z_Construct_UClass_USimpleAbilitySystemComponent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = USimpleAbilitySystemComponent;
		if (!Z_Registration_Info_UClass_USimpleAbilitySystemComponent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("SimpleAbilitySystemComponent"),
				Z_Registration_Info_UClass_USimpleAbilitySystemComponent.InnerSingleton,
				USimpleAbilitySystemComponent_StaticRegisterNativesUSimpleAbilitySystemComponent,
				DataSizeOf<TClass>(),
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
		return Z_Registration_Info_UClass_USimpleAbilitySystemComponent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_USimpleAbilitySystemComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USimpleAbilitySystemComponent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_USimpleAbilitySystemComponent.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, USimpleAbilitySystemComponent);
USimpleAbilitySystemComponent::~USimpleAbilitySystemComponent() {}
// ********** End Class USimpleAbilitySystemComponent **********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbilitySystemComponent_h__Script_SimpleAbilitySystem_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USimpleAbilitySystemComponent, TEXT("USimpleAbilitySystemComponent"), &Z_Registration_Info_UClass_USimpleAbilitySystemComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USimpleAbilitySystemComponent), 1206479820U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbilitySystemComponent_h__Script_SimpleAbilitySystem_1923dcc2d4435e36024fd030d93ce460c4d0e4c0{
	TEXT("/Script/SimpleAbilitySystem"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS

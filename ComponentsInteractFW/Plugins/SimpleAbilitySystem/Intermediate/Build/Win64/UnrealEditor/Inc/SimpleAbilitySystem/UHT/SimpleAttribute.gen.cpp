// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SimpleAttribute.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeSimpleAttribute() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_SimpleAbilitySystem(ETypeConstructPhase);
SIMPLEABILITYSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FSimpleAttribute(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FSimpleAttribute **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FSimpleAttribute_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FSimpleAttribute>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FSimpleAttribute); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SimpleAttribute.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseValue_MetaData[] = {
		{ "Category", "Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Base Value (ex: max HP)\n" },
#endif
		{ "ModuleRelativePath", "Public/SimpleAttribute.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Base Value (ex: max HP)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentValue_MetaData[] = {
		{ "Category", "Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Current value\n" },
#endif
		{ "ModuleRelativePath", "Public/SimpleAttribute.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Current value" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FSimpleAttribute constinit property declarations ******************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CurrentValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FSimpleAttribute constinit property declarations ********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSimpleAttribute>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FSimpleAttribute Property Definitions *****************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_BaseValue = { "BaseValue", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FSimpleAttribute, BaseValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseValue_MetaData), NewProp_BaseValue_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_CurrentValue = { "CurrentValue", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FSimpleAttribute, CurrentValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentValue_MetaData), NewProp_CurrentValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BaseValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CurrentValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FSimpleAttribute Property Definitions *******************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_SimpleAbilitySystem,
	nullptr,
	&NewStructOps,
	"SimpleAttribute",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FSimpleAttribute>(),
	alignof(FSimpleAttribute),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSimpleAttribute;
UScriptStruct* Z_Construct_UScriptStruct_FSimpleAttribute(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FSimpleAttribute.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FSimpleAttribute.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSimpleAttribute, (UObject*)Z_Construct_UPackage__Script_SimpleAbilitySystem(ETypeConstructPhase::Outer), TEXT("SimpleAttribute"));
		}
		return Z_Registration_Info_UScriptStruct_FSimpleAttribute.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FSimpleAttribute.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSimpleAttribute.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FSimpleAttribute.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FSimpleAttribute ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAttribute_h__Script_SimpleAbilitySystem_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FSimpleAttribute, Z_Construct_UScriptStruct_FSimpleAttribute_Statics::NewStructOps, TEXT("SimpleAttribute"),&Z_Registration_Info_UScriptStruct_FSimpleAttribute, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSimpleAttribute), 1066949268U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAttribute_h__Script_SimpleAbilitySystem_7d741911b9bbd00936412fdc1d6c8f19da7e9963{
	TEXT("/Script/SimpleAbilitySystem"),
	nullptr, 0,
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS

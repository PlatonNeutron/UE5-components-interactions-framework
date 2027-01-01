// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SimpleAbility.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeSimpleAbility() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_SimpleAbilitySystem(ETypeConstructPhase);
SIMPLEABILITYSYSTEM_API UClass* Z_Construct_UClass_USimpleAbility(ETypeConstructPhase);
SIMPLEABILITYSYSTEM_API UClass* Z_Construct_UClass_USimpleAbility(ETypeConstructPhase);
SIMPLEABILITYSYSTEM_API UClass* Z_Construct_UClass_USimpleAbilitySystemComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class USimpleAbility Function CanTrigger ***************************************
struct SimpleAbility_eventCanTrigger_Parms
{
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	SimpleAbility_eventCanTrigger_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_USimpleAbility_CanTrigger = FName(TEXT("CanTrigger"));
bool USimpleAbility::CanTrigger() const
{
	UFunction* Func = FindFunctionChecked(NAME_USimpleAbility_CanTrigger);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		SimpleAbility_eventCanTrigger_Parms Parms;
		const_cast<USimpleAbility*>(this)->ProcessEvent(Func,&Parms);
		return !!Parms.ReturnValue;
	}
	else
	{
		return const_cast<USimpleAbility*>(this)->CanTrigger_Implementation();
	}
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbility_CanTrigger_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanTrigger constinit property declarations ****************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SimpleAbility_eventCanTrigger_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanTrigger constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanTrigger Property Definitions ***************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SimpleAbility_eventCanTrigger_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CanTrigger Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbility, nullptr, "CanTrigger", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<SimpleAbility_eventCanTrigger_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(SimpleAbility_eventCanTrigger_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbility_CanTrigger(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbility::execCanTrigger)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanTrigger_Implementation();
	P_NATIVE_END;
}
// ********** End Class USimpleAbility Function CanTrigger *****************************************

// ********** Begin Class USimpleAbility Function EndAbility ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbility_EndAbility_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Ability" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// A appeler par la capacite quand son effet est termine\n" },
#endif
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "A appeler par la capacite quand son effet est termine" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function EndAbility constinit property declarations ****************************
// ********** End Function EndAbility constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbility, nullptr, "EndAbility", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_USimpleAbility_EndAbility(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbility::execEndAbility)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->EndAbility();
	P_NATIVE_END;
}
// ********** End Class USimpleAbility Function EndAbility *****************************************

// ********** Begin Class USimpleAbility Function GetCooldownRemaining *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbility_GetCooldownRemaining_Statics
struct UHT_STATICS
{
	struct SimpleAbility_eventGetCooldownRemaining_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCooldownRemaining constinit property declarations ******************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCooldownRemaining constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCooldownRemaining Property Definitions *****************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbility_eventGetCooldownRemaining_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetCooldownRemaining Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbility, nullptr, "GetCooldownRemaining", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbility_eventGetCooldownRemaining_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbility_eventGetCooldownRemaining_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbility_GetCooldownRemaining(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbility::execGetCooldownRemaining)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCooldownRemaining();
	P_NATIVE_END;
}
// ********** End Class USimpleAbility Function GetCooldownRemaining *******************************

// ********** Begin Class USimpleAbility Function GetOwnerActor ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbility_GetOwnerActor_Statics
struct UHT_STATICS
{
	struct SimpleAbility_eventGetOwnerActor_Parms
	{
		AActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetOwnerActor constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetOwnerActor constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetOwnerActor Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbility_eventGetOwnerActor_Parms, ReturnValue), Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetOwnerActor Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbility, nullptr, "GetOwnerActor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbility_eventGetOwnerActor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbility_eventGetOwnerActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbility_GetOwnerActor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbility::execGetOwnerActor)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(AActor**)Z_Param__Result=P_THIS->GetOwnerActor();
	P_NATIVE_END;
}
// ********** End Class USimpleAbility Function GetOwnerActor **************************************

// ********** Begin Class USimpleAbility Function GetOwnerComponent ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbility_GetOwnerComponent_Statics
struct UHT_STATICS
{
	struct SimpleAbility_eventGetOwnerComponent_Parms
	{
		USimpleAbilitySystemComponent* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetOwnerComponent constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetOwnerComponent constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetOwnerComponent Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbility_eventGetOwnerComponent_Parms, ReturnValue), Z_Construct_UClass_USimpleAbilitySystemComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetOwnerComponent Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbility, nullptr, "GetOwnerComponent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbility_eventGetOwnerComponent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbility_eventGetOwnerComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbility_GetOwnerComponent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbility::execGetOwnerComponent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(USimpleAbilitySystemComponent**)Z_Param__Result=P_THIS->GetOwnerComponent();
	P_NATIVE_END;
}
// ********** End Class USimpleAbility Function GetOwnerComponent **********************************

// ********** Begin Class USimpleAbility Function IsActive *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbility_IsActive_Statics
struct UHT_STATICS
{
	struct SimpleAbility_eventIsActive_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsActive constinit property declarations ******************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((SimpleAbility_eventIsActive_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsActive constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsActive Property Definitions *****************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(SimpleAbility_eventIsActive_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsActive Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbility, nullptr, "IsActive", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::SimpleAbility_eventIsActive_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::SimpleAbility_eventIsActive_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbility_IsActive(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbility::execIsActive)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsActive();
	P_NATIVE_END;
}
// ********** End Class USimpleAbility Function IsActive *******************************************

// ********** Begin Class USimpleAbility Function OnAbilityAdded ***********************************
struct SimpleAbility_eventOnAbilityAdded_Parms
{
	USimpleAbilitySystemComponent* Owner;
};
static FName NAME_USimpleAbility_OnAbilityAdded = FName(TEXT("OnAbilityAdded"));
void USimpleAbility::OnAbilityAdded(USimpleAbilitySystemComponent* Owner)
{
	UFunction* Func = FindFunctionChecked(NAME_USimpleAbility_OnAbilityAdded);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		SimpleAbility_eventOnAbilityAdded_Parms Parms;
		Parms.Owner=Owner;
	ProcessEvent(Func,&Parms);
	}
	else
	{
		OnAbilityAdded_Implementation(Owner);
	}
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbility_OnAbilityAdded_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Owner_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnAbilityAdded constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Owner;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnAbilityAdded constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnAbilityAdded Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Owner = { "Owner", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(SimpleAbility_eventOnAbilityAdded_Parms, Owner), Z_Construct_UClass_USimpleAbilitySystemComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Owner_MetaData), NewProp_Owner_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Owner,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnAbilityAdded Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbility, nullptr, "OnAbilityAdded", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<SimpleAbility_eventOnAbilityAdded_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(SimpleAbility_eventOnAbilityAdded_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USimpleAbility_OnAbilityAdded(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbility::execOnAbilityAdded)
{
	P_GET_OBJECT(USimpleAbilitySystemComponent,Z_Param_Owner);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnAbilityAdded_Implementation(Z_Param_Owner);
	P_NATIVE_END;
}
// ********** End Class USimpleAbility Function OnAbilityAdded *************************************

// ********** Begin Class USimpleAbility Function OnAbilityRemoved *********************************
static FName NAME_USimpleAbility_OnAbilityRemoved = FName(TEXT("OnAbilityRemoved"));
void USimpleAbility::OnAbilityRemoved()
{
	UFunction* Func = FindFunctionChecked(NAME_USimpleAbility_OnAbilityRemoved);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
	ProcessEvent(Func,NULL);
	}
	else
	{
		OnAbilityRemoved_Implementation();
	}
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbility_OnAbilityRemoved_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnAbilityRemoved constinit property declarations **********************
// ********** End Function OnAbilityRemoved constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbility, nullptr, "OnAbilityRemoved", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_USimpleAbility_OnAbilityRemoved(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbility::execOnAbilityRemoved)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnAbilityRemoved_Implementation();
	P_NATIVE_END;
}
// ********** End Class USimpleAbility Function OnAbilityRemoved ***********************************

// ********** Begin Class USimpleAbility Function OnEnded ******************************************
static FName NAME_USimpleAbility_OnEnded = FName(TEXT("OnEnded"));
void USimpleAbility::OnEnded()
{
	UFunction* Func = FindFunctionChecked(NAME_USimpleAbility_OnEnded);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
	ProcessEvent(Func,NULL);
	}
	else
	{
		OnEnded_Implementation();
	}
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbility_OnEnded_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnEnded constinit property declarations *******************************
// ********** End Function OnEnded constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbility, nullptr, "OnEnded", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_USimpleAbility_OnEnded(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbility::execOnEnded)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnEnded_Implementation();
	P_NATIVE_END;
}
// ********** End Class USimpleAbility Function OnEnded ********************************************

// ********** Begin Class USimpleAbility Function OnTriggered **************************************
static FName NAME_USimpleAbility_OnTriggered = FName(TEXT("OnTriggered"));
void USimpleAbility::OnTriggered()
{
	UFunction* Func = FindFunctionChecked(NAME_USimpleAbility_OnTriggered);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
	ProcessEvent(Func,NULL);
	}
	else
	{
		OnTriggered_Implementation();
	}
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_USimpleAbility_OnTriggered_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnTriggered constinit property declarations ***************************
// ********** End Function OnTriggered constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_USimpleAbility, nullptr, "OnTriggered", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_USimpleAbility_OnTriggered(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(USimpleAbility::execOnTriggered)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnTriggered_Implementation();
	P_NATIVE_END;
}
// ********** End Class USimpleAbility Function OnTriggered ****************************************

// ********** Begin Class USimpleAbility ***********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_USimpleAbility_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "SimpleAbility.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilityTag_MetaData[] = {
		{ "Categories", "Ability" },
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CostAttributeTag_MetaData[] = {
		{ "Categories", "Attribute" },
		{ "Category", "Ability|Cost" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CostAmount_MetaData[] = {
		{ "Category", "Ability|Cost" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Cooldown_MetaData[] = {
		{ "Category", "Ability" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/SimpleAbility.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class USimpleAbility constinit property declarations ***************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_AbilityTag;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CostAttributeTag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CostAmount;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Cooldown;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class USimpleAbility constinit property declarations *****************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CanTrigger"), .Pointer = &USimpleAbility::execCanTrigger },
		{ .NameUTF8 = UTF8TEXT("EndAbility"), .Pointer = &USimpleAbility::execEndAbility },
		{ .NameUTF8 = UTF8TEXT("GetCooldownRemaining"), .Pointer = &USimpleAbility::execGetCooldownRemaining },
		{ .NameUTF8 = UTF8TEXT("GetOwnerActor"), .Pointer = &USimpleAbility::execGetOwnerActor },
		{ .NameUTF8 = UTF8TEXT("GetOwnerComponent"), .Pointer = &USimpleAbility::execGetOwnerComponent },
		{ .NameUTF8 = UTF8TEXT("IsActive"), .Pointer = &USimpleAbility::execIsActive },
		{ .NameUTF8 = UTF8TEXT("OnAbilityAdded"), .Pointer = &USimpleAbility::execOnAbilityAdded },
		{ .NameUTF8 = UTF8TEXT("OnAbilityRemoved"), .Pointer = &USimpleAbility::execOnAbilityRemoved },
		{ .NameUTF8 = UTF8TEXT("OnEnded"), .Pointer = &USimpleAbility::execOnEnded },
		{ .NameUTF8 = UTF8TEXT("OnTriggered"), .Pointer = &USimpleAbility::execOnTriggered },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_USimpleAbility_CanTrigger, "CanTrigger" }, // 32d13e0e26d81f831d24f394d0087bb12fae3349
		{ &Z_Construct_UFunction_USimpleAbility_EndAbility, "EndAbility" }, // ad4f668e97ee318f24064546ccb94e36b69f5784
		{ &Z_Construct_UFunction_USimpleAbility_GetCooldownRemaining, "GetCooldownRemaining" }, // a9ca550a1e7b3782d017fc6fc220524116805ce0
		{ &Z_Construct_UFunction_USimpleAbility_GetOwnerActor, "GetOwnerActor" }, // 628cc46694d80ba3b25f45d5d503981d9df37b74
		{ &Z_Construct_UFunction_USimpleAbility_GetOwnerComponent, "GetOwnerComponent" }, // 0da742599d38abdb309c146d657666a00be24271
		{ &Z_Construct_UFunction_USimpleAbility_IsActive, "IsActive" }, // a0c88da3865f7098848f287dcfeea3b65311f909
		{ &Z_Construct_UFunction_USimpleAbility_OnAbilityAdded, "OnAbilityAdded" }, // e7664ac33dedcbee243701c9ad704d198a9dc518
		{ &Z_Construct_UFunction_USimpleAbility_OnAbilityRemoved, "OnAbilityRemoved" }, // 43bec0382adfc5fd348935dbb54ac89f9c04de18
		{ &Z_Construct_UFunction_USimpleAbility_OnEnded, "OnEnded" }, // 6656242dbb179fd4e77169c6c3ced748c7aa6e94
		{ &Z_Construct_UFunction_USimpleAbility_OnTriggered, "OnTriggered" }, // 58bba6c771d80bbc4e20d209acad70753a16858a
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USimpleAbility>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class USimpleAbility Property Definitions **************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_AbilityTag = { "AbilityTag", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbility, AbilityTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilityTag_MetaData), NewProp_AbilityTag_MetaData) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_CostAttributeTag = { "CostAttributeTag", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbility, CostAttributeTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CostAttributeTag_MetaData), NewProp_CostAttributeTag_MetaData) }; // 63c9638e64e309ea70a1c1e4688171f6669f0b1b
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_CostAmount = { "CostAmount", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbility, CostAmount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CostAmount_MetaData), NewProp_CostAmount_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Cooldown = { "Cooldown", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(USimpleAbility, Cooldown), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Cooldown_MetaData), NewProp_Cooldown_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AbilityTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CostAttributeTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CostAmount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Cooldown,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class USimpleAbility Property Definitions ****************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_SimpleAbilitySystem,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_USimpleAbility,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void USimpleAbility_StaticRegisterNativesUSimpleAbility()
{
	UClass* Class = USimpleAbility::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_USimpleAbility;
UClass* Z_Construct_UClass_USimpleAbility(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = USimpleAbility;
		if (!Z_Registration_Info_UClass_USimpleAbility.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("SimpleAbility"),
				Z_Registration_Info_UClass_USimpleAbility.InnerSingleton,
				USimpleAbility_StaticRegisterNativesUSimpleAbility,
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
		return Z_Registration_Info_UClass_USimpleAbility.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_USimpleAbility.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USimpleAbility.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_USimpleAbility.OuterSingleton;
}
#undef UHT_STATICS
USimpleAbility::USimpleAbility(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, USimpleAbility);
USimpleAbility::~USimpleAbility() {}
// ********** End Class USimpleAbility *************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h__Script_SimpleAbilitySystem_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USimpleAbility, TEXT("USimpleAbility"), &Z_Registration_Info_UClass_USimpleAbility, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USimpleAbility), 871125363U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h__Script_SimpleAbilitySystem_e5aee3ab1e95f3bda1bc0bbc3fd938b2ab72afb0{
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

// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSimpleAbilitySystem_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
	SIMPLEABILITYSYSTEM_API UFunction* Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAbilityListChanged__DelegateSignature(ETypeConstructPhase);
	SIMPLEABILITYSYSTEM_API UFunction* Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAttributeChanged__DelegateSignature(ETypeConstructPhase);
	SIMPLEABILITYSYSTEM_API UFunction* Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleDeath__DelegateSignature(ETypeConstructPhase);
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_SimpleAbilitySystem;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_SimpleAbilitySystem(ETypeConstructPhase)
	{
		if (!Z_Registration_Info_UPackage__Script_SimpleAbilitySystem.OuterSingleton)
		{
		static FTypeConstructFunc* SingletonFuncArray[] = {
			(FTypeConstructFunc*)Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAbilityListChanged__DelegateSignature,
			(FTypeConstructFunc*)Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleAttributeChanged__DelegateSignature,
			(FTypeConstructFunc*)Z_Construct_UDelegateFunction_SimpleAbilitySystem_OnSimpleDeath__DelegateSignature,
		};
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/SimpleAbilitySystem",
			SingletonFuncArray,
			UE_ARRAY_COUNT(SingletonFuncArray),
			PKG_CompiledIn | 0x00000000,
			0xBA6D05AC,
			0x3E2523FC,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_SimpleAbilitySystem.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_SimpleAbilitySystem.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_SimpleAbilitySystem(Z_Construct_UPackage__Script_SimpleAbilitySystem, TEXT("/Script/SimpleAbilitySystem"), Z_Registration_Info_UPackage__Script_SimpleAbilitySystem, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xBA6D05AC, 0x3E2523FC));
PRAGMA_ENABLE_DEPRECATION_WARNINGS

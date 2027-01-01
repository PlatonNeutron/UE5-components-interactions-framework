// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SimpleAbilitySystemComponent.h"

#ifdef SIMPLEABILITYSYSTEM_SimpleAbilitySystemComponent_generated_h
#error "SimpleAbilitySystemComponent.generated.h already included, missing '#pragma once' in SimpleAbilitySystemComponent.h"
#endif
#define SIMPLEABILITYSYSTEM_SimpleAbilitySystemComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UClass;
class USimpleAbility;
struct FGameplayTag;

// ********** Begin Class USimpleAbilitySystemComponent ********************************************
#define FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbilitySystemComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetHealthAttributeTag); \
	DECLARE_FUNCTION(execIsDead); \
	DECLARE_FUNCTION(execTryTriggerAbility); \
	DECLARE_FUNCTION(execHasAbility); \
	DECLARE_FUNCTION(execRemoveAbility); \
	DECLARE_FUNCTION(execGiveAbility); \
	DECLARE_FUNCTION(execApplyAttributeModifier); \
	DECLARE_FUNCTION(execSetAttributeBaseValue); \
	DECLARE_FUNCTION(execGetAttributeBaseValue); \
	DECLARE_FUNCTION(execGetAttributeValue); \
	DECLARE_FUNCTION(execHasAttribute);


struct Z_Construct_UClass_USimpleAbilitySystemComponent_Statics;
SIMPLEABILITYSYSTEM_API UClass* Z_Construct_UClass_USimpleAbilitySystemComponent(ETypeConstructPhase);

#define FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbilitySystemComponent_h_18_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_USimpleAbilitySystemComponent_Statics; \
	friend SIMPLEABILITYSYSTEM_API UClass* ::Z_Construct_UClass_USimpleAbilitySystemComponent(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(USimpleAbilitySystemComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SimpleAbilitySystem"), Z_Construct_UClass_USimpleAbilitySystemComponent) \
	DECLARE_SERIALIZER(USimpleAbilitySystemComponent)


#define FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbilitySystemComponent_h_18_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	USimpleAbilitySystemComponent(USimpleAbilitySystemComponent&&) = delete; \
	USimpleAbilitySystemComponent(const USimpleAbilitySystemComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USimpleAbilitySystemComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USimpleAbilitySystemComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(USimpleAbilitySystemComponent) \
	NO_API virtual ~USimpleAbilitySystemComponent();


#define FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbilitySystemComponent_h_15_PROLOG
#define FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbilitySystemComponent_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbilitySystemComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbilitySystemComponent_h_18_INCLASS_NO_PURE_DECLS \
	FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbilitySystemComponent_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USimpleAbilitySystemComponent;

// ********** End Class USimpleAbilitySystemComponent **********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbilitySystemComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS

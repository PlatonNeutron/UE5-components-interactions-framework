// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SimpleAbility.h"

#ifdef SIMPLEABILITYSYSTEM_SimpleAbility_generated_h
#error "SimpleAbility.generated.h already included, missing '#pragma once' in SimpleAbility.h"
#endif
#define SIMPLEABILITYSYSTEM_SimpleAbility_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class USimpleAbilitySystemComponent;

// ********** Begin Class USimpleAbility ***********************************************************
#define FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void OnEnded_Implementation(); \
	virtual void OnTriggered_Implementation(); \
	virtual bool CanTrigger_Implementation() const; \
	virtual void OnAbilityRemoved_Implementation(); \
	virtual void OnAbilityAdded_Implementation(USimpleAbilitySystemComponent* Owner); \
	DECLARE_FUNCTION(execIsActive); \
	DECLARE_FUNCTION(execGetCooldownRemaining); \
	DECLARE_FUNCTION(execGetOwnerActor); \
	DECLARE_FUNCTION(execGetOwnerComponent); \
	DECLARE_FUNCTION(execEndAbility); \
	DECLARE_FUNCTION(execOnEnded); \
	DECLARE_FUNCTION(execOnTriggered); \
	DECLARE_FUNCTION(execCanTrigger); \
	DECLARE_FUNCTION(execOnAbilityRemoved); \
	DECLARE_FUNCTION(execOnAbilityAdded);


#define FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h_13_CALLBACK_WRAPPERS
struct Z_Construct_UClass_USimpleAbility_Statics;
SIMPLEABILITYSYSTEM_API UClass* Z_Construct_UClass_USimpleAbility(ETypeConstructPhase);

#define FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h_13_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_USimpleAbility_Statics; \
	friend SIMPLEABILITYSYSTEM_API UClass* ::Z_Construct_UClass_USimpleAbility(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(USimpleAbility, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/SimpleAbilitySystem"), Z_Construct_UClass_USimpleAbility) \
	DECLARE_SERIALIZER(USimpleAbility)


#define FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USimpleAbility(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	USimpleAbility(USimpleAbility&&) = delete; \
	USimpleAbility(const USimpleAbility&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USimpleAbility); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USimpleAbility); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USimpleAbility) \
	NO_API virtual ~USimpleAbility();


#define FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h_10_PROLOG
#define FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h_13_CALLBACK_WRAPPERS \
	FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h_13_INCLASS_NO_PURE_DECLS \
	FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USimpleAbility;

// ********** End Class USimpleAbility *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_tchartier_UE5_components_interactions_framework_ComponentsInteractFW_Plugins_SimpleAbilitySystem_Source_SimpleAbilitySystem_Public_SimpleAbility_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS

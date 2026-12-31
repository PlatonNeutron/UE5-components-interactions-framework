#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "GameplayTagContainer.h"
#include "SimpleAttribute.h"
#include "SimpleAbilitySystemComponent.generated.h"

class USimpleAbility;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnSimpleAttributeChanged, FGameplayTag, Tag, float, OldValue, float, NewValue);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSimpleAbilityListChanged, FGameplayTag, Tag);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnSimpleDeath);

UCLASS(ClassGroup = (Abilities), meta = (BlueprintSpawnableComponent))
class SIMPLEABILITYSYSTEM_API USimpleAbilitySystemComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	USimpleAbilitySystemComponent();

	UPROPERTY(BlueprintAssignable, Category = "Abilities")
	FOnSimpleAttributeChanged OnAttributeChanged;

	UPROPERTY(BlueprintAssignable, Category = "Abilities")
	FOnSimpleAbilityListChanged OnAbilityAdded;

	UPROPERTY(BlueprintAssignable, Category = "Abilities")
	FOnSimpleAbilityListChanged OnAbilityRemoved;

	UPROPERTY(BlueprintAssignable, Category = "Abilities")
	FOnSimpleDeath OnDeath;

	UFUNCTION(BlueprintPure, Category = "Abilities")
	bool HasAttribute(FGameplayTag Tag) const;

	UFUNCTION(BlueprintPure, Category = "Abilities")
	float GetAttributeValue(FGameplayTag Tag) const;

	UFUNCTION(BlueprintPure, Category = "Abilities")
	float GetAttributeBaseValue(FGameplayTag Tag) const;

	UFUNCTION(BlueprintCallable, Category = "Abilities")
	void SetAttributeBaseValue(FGameplayTag Tag, float Value);

	UFUNCTION(BlueprintCallable, Category = "Abilities")
	void ApplyAttributeModifier(FGameplayTag Tag, float Delta);

	UFUNCTION(BlueprintCallable, Category = "Abilities")
	USimpleAbility* GiveAbility(TSubclassOf<USimpleAbility> AbilityClass);

	UFUNCTION(BlueprintCallable, Category = "Abilities")
	void RemoveAbility(FGameplayTag Tag);

	UFUNCTION(BlueprintPure, Category = "Abilities")
	bool HasAbility(FGameplayTag Tag) const;

	UFUNCTION(BlueprintCallable, Category = "Abilities")
	bool TryTriggerAbility(FGameplayTag Tag);

	UFUNCTION(BlueprintPure, Category = "Abilities")
	bool IsDead() const { return bDead; }

	UFUNCTION(BlueprintPure, Category = "Abilities")
	FGameplayTag GetHealthAttributeTag() const { return HealthAttributeTag; }

protected:
	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

	// Attribut dont la valeur 0 declenche OnDeath
	UPROPERTY(EditAnywhere, Category = "Abilities|Setup", meta = (Categories = "Attribute"))
	FGameplayTag HealthAttributeTag;

	// Valeurs de depart (reference = courante)
	UPROPERTY(EditAnywhere, Category = "Abilities|Setup", meta = (Categories = "Attribute"))
	TMap<FGameplayTag, float> InitialAttributes;

	UPROPERTY(EditAnywhere, Category = "Abilities|Setup")
	TArray<TSubclassOf<USimpleAbility>> DefaultAbilities;

private:
	UPROPERTY(VisibleInstanceOnly, Category = "Abilities")
	TMap<FGameplayTag, FSimpleAttribute> Attributes;

	UPROPERTY(VisibleInstanceOnly, Category = "Abilities")
	TMap<FGameplayTag, TObjectPtr<USimpleAbility>> Abilities;

	bool bDead = false;

	// Borne, notifie les changements et detecte la mort
	void CommitAttribute(FGameplayTag Tag, FSimpleAttribute NewAttribute);
};

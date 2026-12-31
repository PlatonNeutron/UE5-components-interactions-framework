#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "GameplayTagContainer.h"
#include "SimpleAbility.generated.h"

class USimpleAbilitySystemComponent;

UCLASS(Blueprintable, Abstract)
class SIMPLEABILITYSYSTEM_API USimpleAbility : public UObject
{
	GENERATED_BODY()

public:
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability", meta = (Categories = "Ability"))
	FGameplayTag AbilityTag;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability|Cost", meta = (Categories = "Attribute"))
	FGameplayTag CostAttributeTag;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability|Cost", meta = (ClampMin = "0"))
	float CostAmount = 0.f;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability", meta = (ClampMin = "0"))
	float Cooldown = 0.f;

	UFUNCTION(BlueprintNativeEvent, Category = "Ability")
	void OnAbilityAdded(USimpleAbilitySystemComponent* Owner);

	UFUNCTION(BlueprintNativeEvent, Category = "Ability")
	void OnAbilityRemoved();

	UFUNCTION(BlueprintNativeEvent, Category = "Ability")
	bool CanTrigger() const;

	UFUNCTION(BlueprintNativeEvent, Category = "Ability")
	void OnTriggered();

	UFUNCTION(BlueprintNativeEvent, Category = "Ability")
	void OnEnded();

	// A appeler par la capacite quand son effet est termine
	UFUNCTION(BlueprintCallable, Category = "Ability")
	void EndAbility();

	UFUNCTION(BlueprintPure, Category = "Ability")
	USimpleAbilitySystemComponent* GetOwnerComponent() const;

	UFUNCTION(BlueprintPure, Category = "Ability")
	AActor* GetOwnerActor() const;

	UFUNCTION(BlueprintPure, Category = "Ability")
	float GetCooldownRemaining() const;

	UFUNCTION(BlueprintPure, Category = "Ability")
	bool IsActive() const { return bActive; }

	// L'Outer est le composant : permet les timers et les traces
	virtual UWorld* GetWorld() const override;

private:
	// Seul le composant pilote le cycle de vie
	friend class USimpleAbilitySystemComponent;

	void HandleAdded(USimpleAbilitySystemComponent* Component);
	void HandleRemoved();
	void Activate();

	TWeakObjectPtr<USimpleAbilitySystemComponent> OwnerComponent;
	double CooldownEndTime = 0.0;
	bool bActive = false;
};

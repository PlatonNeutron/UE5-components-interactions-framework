#pragma once

#include "CoreMinimal.h"
#include "SimpleAbility.h"
#include "Engine/TimerHandle.h"
#include "RegenerationAbility.generated.h"

// Capacite passive : regenere un attribut avec un timer, sans Tick
UCLASS(Blueprintable)
class COMPONENTSINTERACTFW_API URegenerationAbility : public USimpleAbility
{
	GENERATED_BODY()

public:
	virtual void OnAbilityAdded_Implementation(USimpleAbilitySystemComponent* Owner) override;
	virtual void OnAbilityRemoved_Implementation() override;

protected:
	UPROPERTY(EditDefaultsOnly, Category = "Regeneration", meta = (Categories = "Attribute"))
	FGameplayTag AttributeTag;

	UPROPERTY(EditDefaultsOnly, Category = "Regeneration")
	float AmountPerPeriod = 5.f;

	UPROPERTY(EditDefaultsOnly, Category = "Regeneration", meta = (ClampMin = "0.1"))
	float Period = 1.f;

private:
	FTimerHandle RegenTimer;

	void Regenerate();
};

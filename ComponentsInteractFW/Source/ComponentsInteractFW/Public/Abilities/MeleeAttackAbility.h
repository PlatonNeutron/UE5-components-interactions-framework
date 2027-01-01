#pragma once

#include "CoreMinimal.h"
#include "Abilities/DamageAbility.h"
#include "MeleeAttackAbility.generated.h"

UCLASS(Blueprintable)
class COMPONENTSINTERACTFW_API UMeleeAttackAbility : public UDamageAbility
{
	GENERATED_BODY()

public:
	virtual void OnTriggered_Implementation() override;

protected:
	UPROPERTY(EditDefaultsOnly, Category = "Melee")
	float Range = 120.f;

	UPROPERTY(EditDefaultsOnly, Category = "Melee")
	float Radius = 90.f;
};

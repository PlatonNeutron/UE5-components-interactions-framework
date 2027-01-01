#pragma once

#include "CoreMinimal.h"
#include "SimpleAbility.h"
#include "DamageAbility.generated.h"

// Base commune des capacites offensives
UCLASS(Abstract)
class COMPONENTSINTERACTFW_API UDamageAbility : public USimpleAbility
{
	GENERATED_BODY()

protected:
	UPROPERTY(EditDefaultsOnly, Category = "Damage", meta = (ClampMin = "0"))
	float Damage = 25.f;

	UPROPERTY(EditDefaultsOnly, Category = "Debug")
	bool bShowDebug = true;

	// Inflige les degats si la cible possede le composant et est adverse
	bool ApplyDamage(AActor* Target) const;
};

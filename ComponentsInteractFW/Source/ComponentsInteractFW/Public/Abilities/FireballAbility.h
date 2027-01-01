#pragma once

#include "CoreMinimal.h"
#include "Abilities/DamageAbility.h"
#include "FireballAbility.generated.h"

// Sort a impact instantane dans la direction visee
UCLASS(Blueprintable)
class COMPONENTSINTERACTFW_API UFireballAbility : public UDamageAbility
{
	GENERATED_BODY()

public:
	virtual void OnTriggered_Implementation() override;

protected:
	UPROPERTY(EditDefaultsOnly, Category = "Fireball")
	float Range = 1500.f;

	UPROPERTY(EditDefaultsOnly, Category = "Fireball")
	float Radius = 40.f;
};

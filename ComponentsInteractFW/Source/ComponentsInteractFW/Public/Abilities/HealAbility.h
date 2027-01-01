#pragma once

#include "CoreMinimal.h"
#include "SimpleAbility.h"
#include "HealAbility.generated.h"

UCLASS(Blueprintable)
class COMPONENTSINTERACTFW_API UHealAbility : public USimpleAbility
{
	GENERATED_BODY()

public:
	virtual bool CanTrigger_Implementation() const override;
	virtual void OnTriggered_Implementation() override;

protected:
	UPROPERTY(EditDefaultsOnly, Category = "Heal", meta = (ClampMin = "0"))
	float HealAmount = 30.f;
};

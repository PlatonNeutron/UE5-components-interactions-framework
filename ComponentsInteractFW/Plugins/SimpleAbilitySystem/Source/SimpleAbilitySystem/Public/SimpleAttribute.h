#pragma once

#include "CoreMinimal.h"
#include "SimpleAttribute.generated.h"

USTRUCT(BlueprintType)
struct SIMPLEABILITYSYSTEM_API FSimpleAttribute
{
	GENERATED_BODY()

	// Base Value (ex: max HP)
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Attribute")
	float BaseValue = 0.f;

	// Current value
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Attribute")
	float CurrentValue = 0.f;

	void Clamp()
	{
		BaseValue = FMath::Max(BaseValue, 0.f);
		CurrentValue = FMath::Clamp(CurrentValue, 0.f, BaseValue);
	}
};

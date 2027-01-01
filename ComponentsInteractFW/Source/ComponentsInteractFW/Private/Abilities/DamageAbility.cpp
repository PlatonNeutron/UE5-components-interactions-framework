#include "Abilities/DamageAbility.h"

#include "SimpleAbilitySystemComponent.h"
#include "GameFramework/Pawn.h"

bool UDamageAbility::ApplyDamage(AActor* Target) const
{
	const AActor* Source = GetOwnerActor();

	if (!Source || !Target || Target == Source)
	{
		return false;
	}

	// Pas de tir ami : deux ennemis ne se blessent pas
	const APawn* SourcePawn = Cast<APawn>(Source);
	const APawn* TargetPawn = Cast<APawn>(Target);
	if (SourcePawn && TargetPawn && !SourcePawn->IsPlayerControlled() && !TargetPawn->IsPlayerControlled())
	{
		return false;
	}

	USimpleAbilitySystemComponent* TargetComponent = Target->FindComponentByClass<USimpleAbilitySystemComponent>();

	if (!TargetComponent || TargetComponent->IsDead())
	{
		return false;
	}

	TargetComponent->ApplyAttributeModifier(TargetComponent->GetHealthAttributeTag(), -Damage);
	return true;
}

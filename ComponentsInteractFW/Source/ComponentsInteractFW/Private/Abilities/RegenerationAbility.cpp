#include "Abilities/RegenerationAbility.h"

#include "SimpleAbilitySystemComponent.h"
#include "Engine/World.h"
#include "TimerManager.h"

void URegenerationAbility::OnAbilityAdded_Implementation(USimpleAbilitySystemComponent* Owner)
{
	Super::OnAbilityAdded_Implementation(Owner);

	if (UWorld* World = GetWorld())
	{
		World->GetTimerManager().SetTimer(RegenTimer, this, &URegenerationAbility::Regenerate, Period, true);
	}
}

void URegenerationAbility::OnAbilityRemoved_Implementation()
{
	if (UWorld* World = GetWorld())
	{
		World->GetTimerManager().ClearTimer(RegenTimer);
	}

	Super::OnAbilityRemoved_Implementation();
}

void URegenerationAbility::Regenerate()
{
	USimpleAbilitySystemComponent* Component = GetOwnerComponent();

	if (Component && !Component->IsDead() && Component->HasAttribute(AttributeTag))
	{
		Component->ApplyAttributeModifier(AttributeTag, AmountPerPeriod);
	}
}

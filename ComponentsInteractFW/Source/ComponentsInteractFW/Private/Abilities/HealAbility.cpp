#include "Abilities/HealAbility.h"

#include "SimpleAbilitySystemComponent.h"

bool UHealAbility::CanTrigger_Implementation() const
{
	if (!Super::CanTrigger_Implementation())
	{
		return false;
	}

	// Inutile de depenser du mana si la vie est deja pleine
	const USimpleAbilitySystemComponent* Component = GetOwnerComponent();
	const FGameplayTag Health = Component->GetHealthAttributeTag();

	return Component->GetAttributeValue(Health) < Component->GetAttributeBaseValue(Health);
}

void UHealAbility::OnTriggered_Implementation()
{
	if (USimpleAbilitySystemComponent* Component = GetOwnerComponent())
	{
		Component->ApplyAttributeModifier(Component->GetHealthAttributeTag(), HealAmount);
	}

	EndAbility();
}

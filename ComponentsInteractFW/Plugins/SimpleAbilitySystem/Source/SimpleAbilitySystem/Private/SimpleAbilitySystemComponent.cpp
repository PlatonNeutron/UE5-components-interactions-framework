#include "SimpleAbilitySystemComponent.h"

#include "SimpleAbility.h"
#include "SimpleAbilityLog.h"
#include "GameFramework/Actor.h"

USimpleAbilitySystemComponent::USimpleAbilitySystemComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void USimpleAbilitySystemComponent::BeginPlay()
{
	Super::BeginPlay();

	for (const TPair<FGameplayTag, float>& Pair : InitialAttributes)
	{
		FSimpleAttribute Attribute;
		Attribute.BaseValue = Pair.Value;
		Attribute.CurrentValue = Pair.Value;
		Attribute.Clamp();
		Attributes.Add(Pair.Key, Attribute);
		OnAttributeChanged.Broadcast(Pair.Key, 0.f, Attribute.CurrentValue);
	}

	for (const TSubclassOf<USimpleAbility>& AbilityClass : DefaultAbilities)
	{
		GiveAbility(AbilityClass);
	}
}

void USimpleAbilitySystemComponent::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	TArray<FGameplayTag> Tags;
	Abilities.GetKeys(Tags);

	for (const FGameplayTag& Tag : Tags)
	{
		RemoveAbility(Tag);
	}

	Super::EndPlay(EndPlayReason);
}

bool USimpleAbilitySystemComponent::HasAttribute(FGameplayTag Tag) const
{
	return Attributes.Contains(Tag);
}

float USimpleAbilitySystemComponent::GetAttributeValue(FGameplayTag Tag) const
{
	if (const FSimpleAttribute* Attribute = Attributes.Find(Tag))
	{
		return Attribute->CurrentValue;
	}

	UE_LOG(LogSimpleAbility, Warning, TEXT("%s : attribut inexistant %s"), *GetNameSafe(GetOwner()), *Tag.ToString());
	return 0.f;
}

float USimpleAbilitySystemComponent::GetAttributeBaseValue(FGameplayTag Tag) const
{
	if (const FSimpleAttribute* Attribute = Attributes.Find(Tag))
	{
		return Attribute->BaseValue;
	}

	UE_LOG(LogSimpleAbility, Warning, TEXT("%s : attribut inexistant %s"), *GetNameSafe(GetOwner()), *Tag.ToString());
	return 0.f;
}

void USimpleAbilitySystemComponent::SetAttributeBaseValue(FGameplayTag Tag, float Value)
{
	if (const FSimpleAttribute* Attribute = Attributes.Find(Tag))
	{
		FSimpleAttribute NewAttribute = *Attribute;
		NewAttribute.BaseValue = Value;
		CommitAttribute(Tag, NewAttribute);
		return;
	}

	UE_LOG(LogSimpleAbility, Warning, TEXT("%s : attribut inexistant %s"), *GetNameSafe(GetOwner()), *Tag.ToString());
}

void USimpleAbilitySystemComponent::ApplyAttributeModifier(FGameplayTag Tag, float Delta)
{
	if (const FSimpleAttribute* Attribute = Attributes.Find(Tag))
	{
		FSimpleAttribute NewAttribute = *Attribute;
		NewAttribute.CurrentValue += Delta;
		CommitAttribute(Tag, NewAttribute);
		return;
	}

	UE_LOG(LogSimpleAbility, Warning, TEXT("%s : attribut inexistant %s"), *GetNameSafe(GetOwner()), *Tag.ToString());
}

void USimpleAbilitySystemComponent::CommitAttribute(FGameplayTag Tag, FSimpleAttribute NewAttribute)
{
	// Un mort ne peut pas etre soigne
	if (bDead && Tag == HealthAttributeTag)
	{
		return;
	}

	NewAttribute.Clamp();

	FSimpleAttribute& Attribute = Attributes.FindChecked(Tag);
	const FSimpleAttribute OldAttribute = Attribute;

	if (OldAttribute.BaseValue == NewAttribute.BaseValue && OldAttribute.CurrentValue == NewAttribute.CurrentValue)
	{
		return;
	}

	Attribute = NewAttribute;

	UE_LOG(LogSimpleAbility, Log, TEXT("%s : %s %.0f -> %.0f / %.0f"), *GetNameSafe(GetOwner()),
		*Tag.ToString(), OldAttribute.CurrentValue, NewAttribute.CurrentValue, NewAttribute.BaseValue);

	const bool bDies = !bDead && Tag == HealthAttributeTag && NewAttribute.CurrentValue <= 0.f;
	if (bDies)
	{
		bDead = true;
	}

	OnAttributeChanged.Broadcast(Tag, OldAttribute.CurrentValue, NewAttribute.CurrentValue);

	if (bDies)
	{
		OnDeath.Broadcast();
	}
}

USimpleAbility* USimpleAbilitySystemComponent::GiveAbility(TSubclassOf<USimpleAbility> AbilityClass)
{
	if (!AbilityClass || AbilityClass->HasAnyClassFlags(CLASS_Abstract))
	{
		return nullptr;
	}

	const FGameplayTag Tag = AbilityClass->GetDefaultObject<USimpleAbility>()->AbilityTag;

	if (!Tag.IsValid())
	{
		UE_LOG(LogSimpleAbility, Warning, TEXT("%s : AbilityTag non renseigne"), *AbilityClass->GetName());
		return nullptr;
	}

	if (const TObjectPtr<USimpleAbility>* Existing = Abilities.Find(Tag))
	{
		return *Existing;
	}

	USimpleAbility* Ability = NewObject<USimpleAbility>(this, AbilityClass);
	Abilities.Add(Tag, Ability);
	Ability->HandleAdded(this);
	OnAbilityAdded.Broadcast(Tag);

	return Ability;
}

void USimpleAbilitySystemComponent::RemoveAbility(FGameplayTag Tag)
{
	TObjectPtr<USimpleAbility> Ability;

	if (Abilities.RemoveAndCopyValue(Tag, Ability) && Ability)
	{
		Ability->HandleRemoved();
		OnAbilityRemoved.Broadcast(Tag);
	}
}

bool USimpleAbilitySystemComponent::HasAbility(FGameplayTag Tag) const
{
	return Abilities.Contains(Tag);
}

bool USimpleAbilitySystemComponent::TryTriggerAbility(FGameplayTag Tag)
{
	if (bDead)
	{
		return false;
	}

	const TObjectPtr<USimpleAbility>* Found = Abilities.Find(Tag);

	if (!Found || !*Found || !(*Found)->CanTrigger())
	{
		return false;
	}

	// Copie locale : la table peut changer pendant l'execution
	USimpleAbility* Ability = *Found;

	if (Ability->CostAmount > 0.f && Ability->CostAttributeTag.IsValid())
	{
		ApplyAttributeModifier(Ability->CostAttributeTag, -Ability->CostAmount);
	}

	Ability->Activate();
	return true;
}

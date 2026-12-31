#include "SimpleAbility.h"

#include "SimpleAbilitySystemComponent.h"
#include "Engine/World.h"
#include "TimerManager.h"

void USimpleAbility::OnAbilityAdded_Implementation(USimpleAbilitySystemComponent* Owner)
{
}

void USimpleAbility::OnAbilityRemoved_Implementation()
{
}

bool USimpleAbility::CanTrigger_Implementation() const
{
	const USimpleAbilitySystemComponent* Component = OwnerComponent.Get();

	if (!Component || bActive || GetCooldownRemaining() > 0.f)
	{
		return false;
	}

	if (CostAmount <= 0.f || !CostAttributeTag.IsValid())
	{
		return true;
	}

	return Component->HasAttribute(CostAttributeTag)
		&& Component->GetAttributeValue(CostAttributeTag) >= CostAmount;
}

void USimpleAbility::OnTriggered_Implementation()
{
	EndAbility();
}

void USimpleAbility::OnEnded_Implementation()
{
}

void USimpleAbility::EndAbility()
{
	if (!bActive)
	{
		return;
	}

	bActive = false;
	OnEnded();
}

USimpleAbilitySystemComponent* USimpleAbility::GetOwnerComponent() const
{
	return OwnerComponent.Get();
}

AActor* USimpleAbility::GetOwnerActor() const
{
	const USimpleAbilitySystemComponent* Component = OwnerComponent.Get();
	return Component ? Component->GetOwner() : nullptr;
}

float USimpleAbility::GetCooldownRemaining() const
{
	const UWorld* World = GetWorld();
	return World ? FMath::Max(0.f, static_cast<float>(CooldownEndTime - World->GetTimeSeconds())) : 0.f;
}

UWorld* USimpleAbility::GetWorld() const
{
	// Le CDO n'a pas de monde ; renvoyer nullptr ici garde les noeuds "World" disponibles en Blueprint
	if (HasAnyFlags(RF_ClassDefaultObject) || !GetOuter())
	{
		return nullptr;
	}

	return GetOuter()->GetWorld();
}

void USimpleAbility::HandleAdded(USimpleAbilitySystemComponent* Component)
{
	OwnerComponent = Component;
	OnAbilityAdded(Component);
}

void USimpleAbility::HandleRemoved()
{
	EndAbility();
	OnAbilityRemoved();

	// Filet de securite : aucun timer ne survit a la capacite
	if (UWorld* World = GetWorld())
	{
		World->GetTimerManager().ClearAllTimersForObject(this);
	}

	OwnerComponent.Reset();
}

void USimpleAbility::Activate()
{
	if (const UWorld* World = GetWorld())
	{
		CooldownEndTime = World->GetTimeSeconds() + Cooldown;
	}

	bActive = true;
	OnTriggered();
}

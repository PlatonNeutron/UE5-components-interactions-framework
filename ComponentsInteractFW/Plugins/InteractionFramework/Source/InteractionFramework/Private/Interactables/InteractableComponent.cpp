#include "Interactables/InteractableComponent.h"

#include "GameFramework/Pawn.h"

UInteractableComponent::UInteractableComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void UInteractableComponent::SetComponentState(bool bState)
{
	if (bInteractionEnabled == bState)
	{
		return;
	}

	bInteractionEnabled = bState;

	if (!NearbyPawn.IsValid())
	{
		return;
	}

	if (bInteractionEnabled)
	{
		OnEnterFeedback.Broadcast(NearbyPawn.Get());
	}
	else
	{
		OnExitFeedback.Broadcast(NearbyPawn.Get());
	}
}

void UInteractableComponent::NotifyPawnEntered(APawn* Pawn)
{
	if (!IsValid(Pawn) || NearbyPawn.Get() == Pawn)
	{
		return;
	}

	NearbyPawn = Pawn;

	if (bInteractionEnabled)
	{
		OnEnterFeedback.Broadcast(Pawn);
	}
}

void UInteractableComponent::NotifyPawnExited(APawn* Pawn)
{
	if (!NearbyPawn.IsValid() || NearbyPawn.Get() != Pawn)
	{
		return;
	}

	NearbyPawn.Reset();

	if (bInteractionEnabled)
	{
		OnExitFeedback.Broadcast(Pawn);
	}
}
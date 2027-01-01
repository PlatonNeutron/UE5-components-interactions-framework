#include "Interactors/InteractorComponent.h"

#include "Interactables/InteractableComponent.h"
#include "CollisionQueryParams.h"
#include "Components/SphereComponent.h"
#include "Engine/World.h"
#include "GameFramework/Pawn.h"
#include "GameFramework/PlayerController.h"
#include "TimerManager.h"

UInteractorComponent::UInteractorComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void UInteractorComponent::BeginPlay()
{
	Super::BeginPlay();

	APlayerController* PlayerController = Cast<APlayerController>(GetOwner());
	if (!PlayerController)
	{
		return;
	}

	PlayerController->OnPossessedPawnChanged.AddUniqueDynamic(this, &UInteractorComponent::HandlePossessedPawnChanged);
	CurrentPawn = PlayerController->GetPawn();
	UpdateProximitySphere();
}

void UInteractorComponent::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	if (APlayerController* PlayerController = Cast<APlayerController>(GetOwner()))
	{
		PlayerController->OnPossessedPawnChanged.RemoveDynamic(this, &UInteractorComponent::HandlePossessedPawnChanged);
	}

	ClearNearbyInteractables();
	UnbindProximitySphere();
	CurrentPawn.Reset();

	Super::EndPlay(EndPlayReason);
}

void UInteractorComponent::HandlePossessedPawnChanged(APawn* OldPawn, APawn* NewPawn)
{
	ClearNearbyInteractables();
	CurrentPawn = NewPawn;
	UpdateProximitySphere();
}

void UInteractorComponent::UpdateProximitySphere()
{
	UnbindProximitySphere();

	if (!CurrentPawn.IsValid())
	{
		return;
	}

	TArray<USphereComponent*> Spheres;
	CurrentPawn->GetComponents<USphereComponent>(Spheres);

	for (USphereComponent* Sphere : Spheres)
	{
		if (Sphere->ComponentHasTag(ProximitySphereTag))
		{
			ProximitySphere = Sphere;
			Sphere->OnComponentBeginOverlap.AddUniqueDynamic(this, &UInteractorComponent::HandleBeginOverlap);
			Sphere->OnComponentEndOverlap.AddUniqueDynamic(this, &UInteractorComponent::HandleEndOverlap);

			// Objets deja dans la sphere
			TArray<AActor*> Actors;
			Sphere->GetOverlappingActors(Actors);
			for (AActor* Actor : Actors)
			{
				RegisterActor(Actor);
			}
			return;
		}
	}
}

void UInteractorComponent::UnbindProximitySphere()
{
	if (ProximitySphere.IsValid())
	{
		ProximitySphere->OnComponentBeginOverlap.RemoveDynamic(this, &UInteractorComponent::HandleBeginOverlap);
		ProximitySphere->OnComponentEndOverlap.RemoveDynamic(this, &UInteractorComponent::HandleEndOverlap);
	}

	ProximitySphere.Reset();
}

void UInteractorComponent::RegisterActor(AActor* Actor)
{
	if (!IsValid(Actor) || !CurrentPawn.IsValid())
	{
		return;
	}

	UInteractableComponent* Interactable = Actor->FindComponentByClass<UInteractableComponent>();
	if (!Interactable)
	{
		return;
	}

	NearbyInteractables.Add(Interactable);
	Actor->OnDestroyed.AddUniqueDynamic(this, &UInteractorComponent::HandleInteractableDestroyed);
	Interactable->NotifyPawnEntered(CurrentPawn.Get());

	FTimerManager& Timers = GetWorld()->GetTimerManager();
	if (!Timers.IsTimerActive(FocusTimer))
	{
		Timers.SetTimer(FocusTimer, this, &UInteractorComponent::UpdateFocus, FocusRefreshPeriod, true);
	}

	UpdateFocus();
}

void UInteractorComponent::HandleBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	RegisterActor(OtherActor);
}

void UInteractorComponent::HandleEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
	if (!IsValid(OtherActor) || !CurrentPawn.IsValid())
	{
		return;
	}

	UInteractableComponent* Interactable = OtherActor->FindComponentByClass<UInteractableComponent>();

	// Un autre composant du meme acteur peut encore etre dans la sphere
	if (!Interactable || (ProximitySphere.IsValid() && ProximitySphere->IsOverlappingActor(OtherActor)))
	{
		return;
	}

	if (NearbyInteractables.Remove(Interactable) > 0)
	{
		OtherActor->OnDestroyed.RemoveDynamic(this, &UInteractorComponent::HandleInteractableDestroyed);
		Interactable->NotifyPawnExited(CurrentPawn.Get());
		UpdateFocus();
	}
}

void UInteractorComponent::HandleInteractableDestroyed(AActor* DestroyedActor)
{
	for (auto It = NearbyInteractables.CreateIterator(); It; ++It)
	{
		const UInteractableComponent* Interactable = It->Get();
		if (!Interactable || Interactable->GetOwner() == DestroyedActor)
		{
			It.RemoveCurrent();
		}
	}

	UpdateFocus();
}

void UInteractorComponent::ClearNearbyInteractables()
{
	for (const TWeakObjectPtr<UInteractableComponent>& Entry : NearbyInteractables)
	{
		UInteractableComponent* Interactable = Entry.Get();
		if (!Interactable)
		{
			continue;
		}

		if (AActor* InteractableOwner = Interactable->GetOwner())
		{
			InteractableOwner->OnDestroyed.RemoveDynamic(this, &UInteractorComponent::HandleInteractableDestroyed);
		}

		if (CurrentPawn.IsValid())
		{
			Interactable->NotifyPawnExited(CurrentPawn.Get());
		}
	}

	NearbyInteractables.Empty();
	UpdateFocus();
}

bool UInteractorComponent::FindLookedAtInteractable(UInteractableComponent*& OutInteractable) const
{
	OutInteractable = nullptr;

	const APlayerController* PlayerController = Cast<APlayerController>(GetOwner());
	if (!PlayerController || !CurrentPawn.IsValid() || NearbyInteractables.IsEmpty())
	{
		return false;
	}

	FVector ViewLocation;
	FRotator ViewRotation;
	PlayerController->GetPlayerViewPoint(ViewLocation, ViewRotation);

	FCollisionQueryParams QueryParams;
	QueryParams.AddIgnoredActor(CurrentPawn.Get());

	FHitResult Hit;
	if (!GetWorld()->SweepSingleByChannel(Hit, ViewLocation, ViewLocation + ViewRotation.Vector() * TraceDistance,
		FQuat::Identity, TraceChannel, FCollisionShape::MakeSphere(TraceRadius), QueryParams) || !Hit.GetActor())
	{
		return false;
	}

	UInteractableComponent* Interactable = Hit.GetActor()->FindComponentByClass<UInteractableComponent>();
	if (!Interactable || !Interactable->bInteractionEnabled || !NearbyInteractables.Contains(Interactable))
	{
		return false;
	}

	OutInteractable = Interactable;
	return true;
}

void UInteractorComponent::UpdateFocus()
{
	UInteractableComponent* Found = nullptr;
	FindLookedAtInteractable(Found);

	const FText NewText = Found ? Found->InteractionText : FText::GetEmpty();

	if (NearbyInteractables.IsEmpty() && GetWorld())
	{
		GetWorld()->GetTimerManager().ClearTimer(FocusTimer);
	}

	// Rien n'a change : pas de notification
	if (Found == FocusedInteractable.Get() && NewText.EqualTo(FocusedText))
	{
		return;
	}

	FocusedInteractable = Found;
	FocusedText = NewText;
	OnFocusChanged.Broadcast(Found);
}

void UInteractorComponent::Interact()
{
	UInteractableComponent* Interactable = nullptr;

	if (FindLookedAtInteractable(Interactable))
	{
		Interactable->OnInteract.Broadcast(CurrentPawn.Get());
		UpdateFocus();
	}
}
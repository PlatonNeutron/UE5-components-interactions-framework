#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Engine/EngineTypes.h"
#include "Engine/TimerHandle.h"
#include "InteractorComponent.generated.h"

class USphereComponent;
class UInteractableComponent;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnFocusChanged, UInteractableComponent*, Interactable);

UCLASS(ClassGroup = (InteractionFW), meta = (BlueprintSpawnableComponent))
class INTERACTIONFRAMEWORK_API UInteractorComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UInteractorComponent();

	UPROPERTY(BlueprintAssignable, Category = "Interaction")
	FOnFocusChanged OnFocusChanged;

	UFUNCTION(BlueprintCallable, Category = "Interaction")
	void Interact();

protected:
	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

	// Tag de la sphere d'influence posee sur le Pawn
	UPROPERTY(EditAnywhere, Category = "Interaction")
	FName ProximitySphereTag = TEXT("InteractionProximity");

	UPROPERTY(EditAnywhere, Category = "Interaction")
	TEnumAsByte<ECollisionChannel> TraceChannel = ECC_GameTraceChannel1;

	UPROPERTY(EditAnywhere, Category = "Interaction")
	float TraceDistance = 500.f;

	UPROPERTY(EditAnywhere, Category = "Interaction")
	float TraceRadius = 15.f;

	UPROPERTY(EditAnywhere, Category = "Interaction", meta = (ClampMin = "0.02"))
	float FocusRefreshPeriod = 0.1f;

private:
	TWeakObjectPtr<APawn> CurrentPawn;
	TWeakObjectPtr<USphereComponent> ProximitySphere;
	TSet<TWeakObjectPtr<UInteractableComponent>> NearbyInteractables;
	TWeakObjectPtr<UInteractableComponent> FocusedInteractable;
	FText FocusedText;
	FTimerHandle FocusTimer;

	bool FindLookedAtInteractable(UInteractableComponent*& OutInteractable) const;
	void UpdateFocus();
	void RegisterActor(AActor* Actor);
	void UpdateProximitySphere();
	void UnbindProximitySphere();
	void ClearNearbyInteractables();

	UFUNCTION()
	void HandlePossessedPawnChanged(APawn* OldPawn, APawn* NewPawn);

	UFUNCTION()
	void HandleBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);

	UFUNCTION()
	void HandleEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex);

	UFUNCTION()
	void HandleInteractableDestroyed(AActor* DestroyedActor);
};
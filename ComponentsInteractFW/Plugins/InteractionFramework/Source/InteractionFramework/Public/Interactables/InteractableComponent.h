#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "InteractableComponent.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnEnterFeedback, APawn*, Instigator);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnExitFeedback, APawn*, Instigator);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnInteract, APawn*, Instigator);

UCLASS(ClassGroup = (InteractionFW), meta = (BlueprintSpawnableComponent))
class INTERACTIONFRAMEWORK_API UInteractableComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UInteractableComponent();

	UPROPERTY(BlueprintAssignable, Category = "Interaction")
	FOnEnterFeedback OnEnterFeedback;

	UPROPERTY(BlueprintAssignable, Category = "Interaction")
	FOnExitFeedback OnExitFeedback;

	UPROPERTY(BlueprintAssignable, Category = "Interaction")
	FOnInteract OnInteract;

	UPROPERTY(EditInstanceOnly, BlueprintReadOnly, Category = "Interaction")
	bool bInteractionEnabled = true;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction")
	FText InteractionText = FText::FromString(TEXT("Interact"));

	UFUNCTION(BlueprintCallable, Category = "Interaction")
	void SetComponentState(bool bState);

	void NotifyPawnEntered(APawn* Pawn);
	void NotifyPawnExited(APawn* Pawn);

private:
	TWeakObjectPtr<APawn> NearbyPawn;
};
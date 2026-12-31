#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "MyPlayerController.generated.h"

class UGoldHUDWidget;
class UInteractionHUDWidget;
class UGoldComponent;
class UInputAction;
class UInputMappingContext;

UCLASS()
class COMPONENTSINTERACTFW_API AMyPlayerController : public APlayerController
{
	GENERATED_BODY()

public:
	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

protected:
	virtual void SetupInputComponent() override;
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TArray<TObjectPtr<UInputMappingContext>> MappingContexts;
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputAction> InteractAction;
	
	UPROPERTY(EditDefaultsOnly, Category = "HUD")
	TSubclassOf<UGoldHUDWidget> GoldHUDWidgetClass;
	UPROPERTY(EditDefaultsOnly, Category = "HUD")
	TSubclassOf<UInteractionHUDWidget> InteractionHUDWidgetClass;

	UPROPERTY()
	TObjectPtr<UGoldHUDWidget> GoldHUDWidget;
	UPROPERTY()
	TObjectPtr<UInteractionHUDWidget> InteractionHUDWidget;

private:
	TWeakObjectPtr<UGoldComponent> CurrentGoldComponent;
	
	void HandleInteract();

	UFUNCTION()
	void HandlePawnChanged(APawn* PreviousPawn, APawn* NewPawn);

	UFUNCTION()
	void HandleGoldChanged(int32 NewGold);

	void BindGoldComponent(APawn* NewPawn);
};

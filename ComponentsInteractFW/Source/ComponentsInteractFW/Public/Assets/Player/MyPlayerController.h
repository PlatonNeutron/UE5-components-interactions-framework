#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "GameplayTagContainer.h"
#include "MyPlayerController.generated.h"

class UGoldHUDWidget;
class UInteractionHUDWidget;
class UGoldComponent;
class UInputAction;
class UInputMappingContext;
class USimpleAbilitySystemComponent;
class UGameHUDWidget;
class UInteractableComponent;

UCLASS()
class COMPONENTSINTERACTFW_API AMyPlayerController : public APlayerController
{
	GENERATED_BODY()

public:
	// System
	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
	
	// Debug
	UFUNCTION(Exec)
	void DebugDamage(float Amount);

protected:
	// System
	virtual void SetupInputComponent() override;
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TArray<TObjectPtr<UInputMappingContext>> MappingContexts;
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputAction> InteractAction;
	
	// Widgets
	UPROPERTY(EditDefaultsOnly, Category = "HUD")
	TSubclassOf<UGoldHUDWidget> GoldHUDWidgetClass;
	UPROPERTY(EditDefaultsOnly, Category = "HUD")
	TSubclassOf<UInteractionHUDWidget> InteractionHUDWidgetClass;

	UPROPERTY()
	TObjectPtr<UGoldHUDWidget> GoldHUDWidget;
	UPROPERTY()
	TObjectPtr<UInteractionHUDWidget> InteractionHUDWidget;
	
	UPROPERTY(EditDefaultsOnly, Category = "HUD")
	TSubclassOf<UGameHUDWidget> GameHUDWidgetClass;
	UPROPERTY()
	TObjectPtr<UGameHUDWidget> GameHUDWidget;
	
	//Abilities
	UPROPERTY(EditDefaultsOnly, Category = "Input", meta = (Categories = "Ability"))
	TMap<TObjectPtr<UInputAction>, FGameplayTag> AbilityInputs;

	UPROPERTY(EditDefaultsOnly, Category = "Death")
	FName MenuLevelName = TEXT("L_MainMenu");
	UPROPERTY(EditDefaultsOnly, Category = "Death", meta = (ClampMin = "0.1"))
	float ReturnToMenuDelay = 3.f;

private:
	TWeakObjectPtr<UGoldComponent> CurrentGoldComponent;
	
	void HandleInteract();

	UFUNCTION()
	void HandlePawnChanged(APawn* PreviousPawn, APawn* NewPawn);

	UFUNCTION()
	void HandleGoldChanged(int32 NewGold);

	void BindGoldComponent(APawn* NewPawn);
	
	UFUNCTION()
	void HandleFocusChanged(UInteractableComponent* Interactable);
	
	//Abilities
	TWeakObjectPtr<USimpleAbilitySystemComponent> CurrentAbilitySystem;
	FTimerHandle ReturnToMenuTimer;

	void HandleAbilityInput(FGameplayTag AbilityTag);
	void ReturnToMenu();

	UFUNCTION()
	void HandleDeath();

	void BindAbilitySystem(APawn* NewPawn);
};

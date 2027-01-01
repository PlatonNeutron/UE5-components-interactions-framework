#include "Assets/Player/MyPlayerController.h"
#include "Assets/Player/UI/GoldHUDWidget.h"
#include "Assets/Player/UI/InteractionHUDWidget.h"
#include "Assets/Player/GoldComponent.h"
#include "Interactors/InteractorComponent.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputMappingContext.h"
#include "InputAction.h"
#include "Engine/LocalPlayer.h"
#include "SimpleAbilitySystemComponent.h"
#include "Engine/World.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Kismet/GameplayStatics.h"
#include "TimerManager.h"
#include "Assets/Player/UI/AttributeHUDWidget.h"
#include "Interactables/InteractableComponent.h"

// System
// Initialising and Handling everything the PlayerController needs at the beginning of the game
void AMyPlayerController::BeginPlay()
{
    Super::BeginPlay();
    
    // Verify if the player controller is the one on the client side of the game
    if (!IsLocalController())
    {
        return;
    }
    
    // Set input mode for the player controls
    SetInputMode(FInputModeGameOnly());
    bShowMouseCursor = false;
    
    // Widgets
    // Each widget is independent: a missing one does not block the rest
    if (GoldHUDWidgetClass)
    {
        GoldHUDWidget = CreateWidget<UGoldHUDWidget>(this, GoldHUDWidgetClass);
        GoldHUDWidget->AddToViewport();
    }

    if (InteractionHUDWidgetClass)
    {
        InteractionHUDWidget = CreateWidget<UInteractionHUDWidget>(this, InteractionHUDWidgetClass);
        InteractionHUDWidget->AddToViewport();
    }
    
    if (GameHUDWidgetClass)
    {
        GameHUDWidget = CreateWidget<UGameHUDWidget>(this, GameHUDWidgetClass);
        GameHUDWidget->AddToViewport();
    }
    
    // Create the delegate for the changement of pawn 
    OnPossessedPawnChanged.AddUniqueDynamic(this, &AMyPlayerController::HandlePawnChanged);

    HandlePawnChanged(nullptr, GetPawn());
    
    if (UInteractorComponent* Interactor = FindComponentByClass<UInteractorComponent>())
    {
        Interactor->OnFocusChanged.AddUniqueDynamic(this, &AMyPlayerController::HandleFocusChanged);
    }
    HandleFocusChanged(nullptr);
}

// Handling everything the PlayerController should do at the end of the game
void AMyPlayerController::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    if (UInteractorComponent* Interactor = FindComponentByClass<UInteractorComponent>())
    {
        Interactor->OnFocusChanged.RemoveDynamic(this, &AMyPlayerController::HandleFocusChanged);
    }
    
    // Removing the delegate for the changement of pawn 
    OnPossessedPawnChanged.RemoveDynamic(this, &AMyPlayerController::HandlePawnChanged);
    
    BindGoldComponent(nullptr);
    BindAbilitySystem(nullptr);
    
    if (IsValid(GameHUDWidget))
    {
        GameHUDWidget->RemoveFromParent();
        GameHUDWidget = nullptr;
    }
    
    GetWorldTimerManager().ClearTimer(ReturnToMenuTimer);

    if (IsValid(GoldHUDWidget))
    {
        GoldHUDWidget->RemoveFromParent();
        GoldHUDWidget = nullptr;
    }
    
    if (IsValid(InteractionHUDWidget))
    {
        InteractionHUDWidget->RemoveFromParent();
        InteractionHUDWidget = nullptr;
    }

    Super::EndPlay(EndPlayReason);
}

void AMyPlayerController::SetupInputComponent()
{
    Super::SetupInputComponent();

    if (UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
    {
        for (UInputMappingContext* Context : MappingContexts)
        {
            if (Context)
            {
                Subsystem->AddMappingContext(Context, 0);
            }
        }
    }

    UEnhancedInputComponent* EnhancedInput = Cast<UEnhancedInputComponent>(InputComponent);
    if (!EnhancedInput)
    {
        return;
    }

    if (InteractAction)
    {
        EnhancedInput->BindAction(InteractAction, ETriggerEvent::Started, this, &AMyPlayerController::HandleInteract);
    }

    // One binding per entry: the controller only knows tags
    for (const TPair<TObjectPtr<UInputAction>, FGameplayTag>& Pair : AbilityInputs)
    {
        if (Pair.Key)
        {
            EnhancedInput->BindAction(Pair.Key.Get(), ETriggerEvent::Started, this, &AMyPlayerController::HandleAbilityInput, Pair.Value);
        }
    }
}

// Handlers (They will have to be moved in proper files for each type of handlers)
// Interaction
void AMyPlayerController::HandleInteract()
{
    if (CurrentAbilitySystem.IsValid() && CurrentAbilitySystem->IsDead())
    {
        return;
    }

    if (UInteractorComponent* Interactor = FindComponentByClass<UInteractorComponent>())
    {
        Interactor->Interact();
    }
}

// Pawn switch
void AMyPlayerController::HandlePawnChanged(APawn* PreviousPawn, APawn* NewPawn)
{
    BindGoldComponent(NewPawn);
    BindAbilitySystem(NewPawn);
}

// Focus switch
void AMyPlayerController::HandleFocusChanged(UInteractableComponent* Interactable)
{
    if (IsValid(InteractionHUDWidget))
    {
        InteractionHUDWidget->UpdateInteractionDisplay(
            Interactable ? Interactable->InteractionText : FText::GetEmpty());
    }
}

// Gold
void AMyPlayerController::BindGoldComponent(APawn* NewPawn)
{
    // Se désabonner de l'ancien Pawn
    if (CurrentGoldComponent.IsValid())
    {
        CurrentGoldComponent->OnGoldChanged.RemoveDynamic(this, &AMyPlayerController::HandleGoldChanged);
    }

    CurrentGoldComponent.Reset();

    // Trouver le GoldComponent du nouveau Pawn
    if (IsValid(NewPawn))
    {
        CurrentGoldComponent = NewPawn->FindComponentByClass<UGoldComponent>();
    }

    // S'abonner au nouveau composant
    if (CurrentGoldComponent.IsValid())
    {
        CurrentGoldComponent->OnGoldChanged.AddUniqueDynamic(this, &AMyPlayerController::HandleGoldChanged);
    }

    // Afficher immédiatement la valeur du nouveau Pawn
    if (IsValid(GoldHUDWidget))
    {
        int32 Gold = 0;
        
        if (CurrentGoldComponent.IsValid())
        {
            Gold = CurrentGoldComponent->GetGold();
        }
        
        GoldHUDWidget->UpdateGoldDisplay(Gold);
    }
}

void AMyPlayerController::HandleGoldChanged(int32 NewGold)
{
    if (IsValid(GoldHUDWidget))
    {
        GoldHUDWidget->UpdateGoldDisplay(NewGold);
    }
}

// Abilities
void AMyPlayerController::HandleAbilityInput(FGameplayTag AbilityTag)
{
    if (CurrentAbilitySystem.IsValid())
    {
        CurrentAbilitySystem->TryTriggerAbility(AbilityTag);
    }
}

void AMyPlayerController::DebugDamage(float Amount)
{
    if (CurrentAbilitySystem.IsValid())
    {
        CurrentAbilitySystem->ApplyAttributeModifier(CurrentAbilitySystem->GetHealthAttributeTag(), -Amount);
    }
}

void AMyPlayerController::BindAbilitySystem(APawn* NewPawn)
{
    if (CurrentAbilitySystem.IsValid())
    {
        CurrentAbilitySystem->OnDeath.RemoveDynamic(this, &AMyPlayerController::HandleDeath);
    }

    CurrentAbilitySystem.Reset();

    if (IsValid(NewPawn))
    {
        CurrentAbilitySystem = NewPawn->FindComponentByClass<USimpleAbilitySystemComponent>();
    }

    if (CurrentAbilitySystem.IsValid())
    {
        CurrentAbilitySystem->OnDeath.AddUniqueDynamic(this, &AMyPlayerController::HandleDeath);
    }
    
    if (IsValid(GameHUDWidget))
    {
        GameHUDWidget->SetAbilitySystem(CurrentAbilitySystem.Get());
    }
}

// Death
void AMyPlayerController::HandleDeath()
{
    SetIgnoreMoveInput(true);
    SetIgnoreLookInput(true);

    if (ACharacter* ControlledCharacter = GetCharacter())
    {
        ControlledCharacter->GetCharacterMovement()->DisableMovement();
        ControlledCharacter->DisableInput(this);
    }

    GetWorldTimerManager().SetTimer(ReturnToMenuTimer, this, &AMyPlayerController::ReturnToMenu, ReturnToMenuDelay, false);
}

void AMyPlayerController::ReturnToMenu()
{
    if (MenuLevelName != NAME_None)
    {
        UGameplayStatics::OpenLevel(this, MenuLevelName);
    }
}

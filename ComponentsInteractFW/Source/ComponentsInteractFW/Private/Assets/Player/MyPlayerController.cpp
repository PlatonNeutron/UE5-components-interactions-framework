#include "Assets/Player/MyPlayerController.h"
#include "Assets/Player/UI/GoldHUDWidget.h"
#include "Assets/Player/UI/InteractionHUDWidget.h"
#include "Assets/Player/GoldComponent.h"
#include "InteractorComponent.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputMappingContext.h"
#include "InputAction.h"
#include "Engine/LocalPlayer.h"

// Initialising and Handling everything the PlayerController needs at the beginning of the game
void AMyPlayerController::BeginPlay()
{
    Super::BeginPlay();
    
    // Verify if the player controller is the one on the client side of the game
    if (!IsLocalController())
    {
        return;
    }
    
    SetInputMode(FInputModeGameOnly());
    bShowMouseCursor = false;
    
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
    
    // Create the delegate for the changement of pawn 
    OnPossessedPawnChanged.AddUniqueDynamic(this, &AMyPlayerController::HandlePawnChanged);

    BindGoldComponent(GetPawn());
}

// Handling everything the PlayerController should do at the end of the game
void AMyPlayerController::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    // Removing the delegate for the changement of pawn 
    OnPossessedPawnChanged.RemoveDynamic(this, &AMyPlayerController::HandlePawnChanged);

    // Removing the delegate for the changement of gold
    if (CurrentGoldComponent.IsValid())
    {
        CurrentGoldComponent->OnGoldChanged.RemoveDynamic(this, &AMyPlayerController::HandleGoldChanged );
    }

    CurrentGoldComponent.Reset();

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
    if (EnhancedInput && InteractAction)
    {
        EnhancedInput->BindAction(InteractAction, ETriggerEvent::Started, this, &AMyPlayerController::HandleInteract);
    }

    UE_LOG(LogTemp, Log, TEXT("Entrees initialisees : %s, %d contexte(s)"), *GetClass()->GetName(), MappingContexts.Num());
}

void AMyPlayerController::HandleInteract()
{
    if (UInteractorComponent* Interactor = FindComponentByClass<UInteractorComponent>())
    {
        Interactor->Interact();
    }
}

// TODO: move this part in a file named "Handlers.cpp" or something
void AMyPlayerController::HandlePawnChanged(APawn* PreviousPawn,  APawn* NewPawn)
{
    BindGoldComponent(NewPawn);
}

void AMyPlayerController::BindGoldComponent(APawn* NewPawn)
{
    // Se désabonner de l'ancien Pawn
    if (CurrentGoldComponent.IsValid())
    {
        CurrentGoldComponent->OnGoldChanged.RemoveDynamic(
            this,
            &AMyPlayerController::HandleGoldChanged
        );
    }

    CurrentGoldComponent.Reset();

    // Trouver le GoldComponent du nouveau Pawn
    if (IsValid(NewPawn))
    {
        CurrentGoldComponent =
            NewPawn->FindComponentByClass<UGoldComponent>();
    }

    // S'abonner au nouveau composant
    if (CurrentGoldComponent.IsValid())
    {
        CurrentGoldComponent->OnGoldChanged.AddUniqueDynamic(
            this,
            &AMyPlayerController::HandleGoldChanged
        );
    }

    // Afficher immédiatement la valeur du nouveau Pawn
    if (IsValid(GoldHUDWidget))
    {
        const int32 Gold = CurrentGoldComponent.IsValid()
            ? CurrentGoldComponent->GetGold()
            : 0;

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

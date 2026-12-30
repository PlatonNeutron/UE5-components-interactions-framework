#include "Assets/MainMenu/MainMenuPlayerController.h"

#include "Blueprint/UserWidget.h"

void AMainMenuPlayerController::BeginPlay()
{
	Super::BeginPlay();

	FInputModeUIOnly InputMode;
	InputMode.SetWidgetToFocus(MainMenuWidget->TakeWidget());
	InputMode.SetLockMouseToViewportBehavior(EMouseLockMode::DoNotLock);

	SetInputMode(InputMode);
	
	bShowMouseCursor = true;

	MainMenuWidget = CreateWidget<UUserWidget>(this, MainMenuWidgetClass);
	
	MainMenuWidget->AddToViewport();
}
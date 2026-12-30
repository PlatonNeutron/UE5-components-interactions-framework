#include "Assets/MainMenu/MainMenuGameMode.h"
#include "Assets/MainMenu/MainMenuPlayerController.h"

AMainMenuGameMode::AMainMenuGameMode()
{
	DefaultPawnClass = nullptr;

	PlayerControllerClass = AMainMenuPlayerController::StaticClass();
}
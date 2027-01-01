#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "GameplayTagContainer.h"
#include "AttributeHUDWidget.generated.h"

class UProgressBar;
class UTextBlock;
class USimpleAbilitySystemComponent;

UCLASS(Abstract)
class COMPONENTSINTERACTFW_API UGameHUDWidget : public UUserWidget
{
	GENERATED_BODY()

public:
	// Change le composant observe (nullptr pour se desabonner)
	void SetAbilitySystem(USimpleAbilitySystemComponent* NewAbilitySystem);

protected:
	virtual void NativeDestruct() override;

	// Les noms doivent etre identiques dans le Widget Blueprint
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UProgressBar> HealthBar;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UTextBlock> HealthText;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UProgressBar> ManaBar;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UTextBlock> ManaText;

	UPROPERTY(EditDefaultsOnly, Category = "HUD", meta = (Categories = "Attribute"))
	FGameplayTag ManaAttributeTag;

private:
	TWeakObjectPtr<USimpleAbilitySystemComponent> AbilitySystem;

	UFUNCTION()
	void HandleAttributeChanged(FGameplayTag Tag, float OldValue, float NewValue);

	void Refresh(FGameplayTag Tag, UProgressBar* Bar, UTextBlock* Text) const;
	void RefreshAll() const;
};

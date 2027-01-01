#include "Assets/Player/UI/AttributeHUDWidget.h"

#include "Components/ProgressBar.h"
#include "Components/TextBlock.h"
#include "SimpleAbilitySystemComponent.h"

void UGameHUDWidget::SetAbilitySystem(USimpleAbilitySystemComponent* NewAbilitySystem)
{
	// Se desabonner de l'ancien Pawn
	if (AbilitySystem.IsValid())
	{
		AbilitySystem->OnAttributeChanged.RemoveDynamic(this, &UGameHUDWidget::HandleAttributeChanged);
	}

	AbilitySystem = NewAbilitySystem;

	if (AbilitySystem.IsValid())
	{
		AbilitySystem->OnAttributeChanged.AddUniqueDynamic(this, &UGameHUDWidget::HandleAttributeChanged);
	}

	RefreshAll();
}

void UGameHUDWidget::NativeDestruct()
{
	SetAbilitySystem(nullptr);
	Super::NativeDestruct();
}

void UGameHUDWidget::HandleAttributeChanged(FGameplayTag Tag, float OldValue, float NewValue)
{
	if (!AbilitySystem.IsValid())
	{
		return;
	}

	// On ignore les attributs qui ne concernent pas le HUD
	if (Tag == AbilitySystem->GetHealthAttributeTag())
	{
		Refresh(Tag, HealthBar, HealthText);
	}
	else if (Tag == ManaAttributeTag)
	{
		Refresh(Tag, ManaBar, ManaText);
	}
}

void UGameHUDWidget::Refresh(FGameplayTag Tag, UProgressBar* Bar, UTextBlock* Text) const
{
	float Current = 0.f;
	float Base = 0.f;

	if (AbilitySystem.IsValid() && AbilitySystem->HasAttribute(Tag))
	{
		Current = AbilitySystem->GetAttributeValue(Tag);
		Base = AbilitySystem->GetAttributeBaseValue(Tag);
	}

	Bar->SetPercent(Base > 0.f ? Current / Base : 0.f);
	Text->SetText(FText::FromString(FString::Printf(TEXT("%.0f / %.0f"), Current, Base)));
}

void UGameHUDWidget::RefreshAll() const
{
	const FGameplayTag HealthTag = AbilitySystem.IsValid()
		? AbilitySystem->GetHealthAttributeTag()
		: FGameplayTag();

	Refresh(HealthTag, HealthBar, HealthText);
	Refresh(ManaAttributeTag, ManaBar, ManaText);
}
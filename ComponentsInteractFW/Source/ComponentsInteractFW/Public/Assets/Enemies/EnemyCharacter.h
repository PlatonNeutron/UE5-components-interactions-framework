#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "GameplayTagContainer.h"
#include "EnemyCharacter.generated.h"

class USphereComponent;
class USimpleAbilitySystemComponent;

UCLASS()
class COMPONENTSINTERACTFW_API AEnemyCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	AEnemyCharacter();

	USphereComponent* GetDetectionZone() const { return DetectionZone; }
	USphereComponent* GetAttackZone() const { return AttackZone; }
	USimpleAbilitySystemComponent* GetAbilitySystem() const { return AbilitySystem; }
	const TArray<TObjectPtr<AActor>>& GetPatrolPoints() const { return PatrolPoints; }
	FGameplayTag GetAttackAbilityTag() const { return AttackAbilityTag; }

protected:
	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<USimpleAbilitySystemComponent> AbilitySystem;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<USphereComponent> DetectionZone;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<USphereComponent> AttackZone;

	// Propre a chaque ennemi place dans le niveau
	UPROPERTY(EditInstanceOnly, Category = "AI")
	TArray<TObjectPtr<AActor>> PatrolPoints;

	UPROPERTY(EditDefaultsOnly, Category = "AI", meta = (Categories = "Ability"))
	FGameplayTag AttackAbilityTag;

	UPROPERTY(EditDefaultsOnly, Category = "AI")
	float CorpseLifeSpan = 3.f;

private:
	UFUNCTION()
	void HandleDeath();
};
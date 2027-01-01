#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "EnemyAIController.generated.h"

class AEnemyCharacter;

UENUM()
enum class EEnemyState : uint8
{
	Patrol,
	Chase,
	Attack
};

UCLASS()
class COMPONENTSINTERACTFW_API AEnemyAIController : public AAIController
{
	GENERATED_BODY()

public:
	// Coupe tout : mouvement, timers et abonnements
	void StopAI();

	virtual void OnMoveCompleted(FAIRequestID RequestID, const FPathFollowingResult& Result) override;

protected:
	virtual void OnPossess(APawn* InPawn) override;
	virtual void OnUnPossess() override;

	UPROPERTY(EditDefaultsOnly, Category = "AI")
	float PatrolWaitTime = 1.f;

	UPROPERTY(EditDefaultsOnly, Category = "AI")
	float AcceptanceRadius = 50.f;

private:
	UPROPERTY()
	TObjectPtr<AEnemyCharacter> ControlledEnemy;

	TWeakObjectPtr<APawn> TargetPawn;
	EEnemyState CurrentState = EEnemyState::Patrol;
	int32 PatrolIndex = 0;

	FTimerHandle MoveTimer;
	FTimerHandle AttackTimer;

	void StartAI();
	void EnterState(EEnemyState NewState);
	void MoveToPatrolPoint();
	void ChaseTarget();
	void TryAttack();
	void ScheduleMove(float Delay);
	void AcquireTarget(APawn* NewTarget);
	void ClearTarget();
	bool IsPlayerBody(AActor* Actor, UPrimitiveComponent* Component) const;

	UFUNCTION()
	void HandleDetectionBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);

	UFUNCTION()
	void HandleDetectionEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex);

	UFUNCTION()
	void HandleAttackBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);

	UFUNCTION()
	void HandleAttackEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex);

	UFUNCTION()
	void HandleTargetDeath();
};
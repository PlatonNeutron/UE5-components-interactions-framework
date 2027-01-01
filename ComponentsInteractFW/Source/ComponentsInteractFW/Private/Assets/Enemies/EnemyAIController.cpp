#include "Assets/Enemies/EnemyAIController.h"

#include "Assets/Enemies/EnemyCharacter.h"
#include "SimpleAbilitySystemComponent.h"
#include "Components/SphereComponent.h"
#include "Navigation/PathFollowingComponent.h"
#include "TimerManager.h"

void AEnemyAIController::OnPossess(APawn* InPawn)
{
	Super::OnPossess(InPawn);

	ControlledEnemy = Cast<AEnemyCharacter>(InPawn);

	// Un frame d'attente : le niveau et la navigation doivent etre prets
	GetWorldTimerManager().SetTimerForNextTick(this, &AEnemyAIController::StartAI);
}

void AEnemyAIController::OnUnPossess()
{
	StopAI();
	Super::OnUnPossess();
}

void AEnemyAIController::StartAI()
{
	if (!ControlledEnemy)
	{
		return;
	}

	USphereComponent* Detection = ControlledEnemy->GetDetectionZone();
	Detection->OnComponentBeginOverlap.AddUniqueDynamic(this, &AEnemyAIController::HandleDetectionBegin);
	Detection->OnComponentEndOverlap.AddUniqueDynamic(this, &AEnemyAIController::HandleDetectionEnd);

	USphereComponent* Attack = ControlledEnemy->GetAttackZone();
	Attack->OnComponentBeginOverlap.AddUniqueDynamic(this, &AEnemyAIController::HandleAttackBegin);
	Attack->OnComponentEndOverlap.AddUniqueDynamic(this, &AEnemyAIController::HandleAttackEnd);

	EnterState(EEnemyState::Patrol);

	// Le joueur est peut-etre deja dans la zone au demarrage
	TArray<AActor*> Actors;
	Detection->GetOverlappingActors(Actors, APawn::StaticClass());
	for (AActor* Actor : Actors)
	{
		APawn* OtherPawn = Cast<APawn>(Actor);
		if (OtherPawn && OtherPawn->IsPlayerControlled())
		{
			AcquireTarget(OtherPawn);
			break;
		}
	}
}

void AEnemyAIController::StopAI()
{
	ClearTarget();

	if (ControlledEnemy)
	{
		USphereComponent* Detection = ControlledEnemy->GetDetectionZone();
		Detection->OnComponentBeginOverlap.RemoveDynamic(this, &AEnemyAIController::HandleDetectionBegin);
		Detection->OnComponentEndOverlap.RemoveDynamic(this, &AEnemyAIController::HandleDetectionEnd);

		USphereComponent* Attack = ControlledEnemy->GetAttackZone();
		Attack->OnComponentBeginOverlap.RemoveDynamic(this, &AEnemyAIController::HandleAttackBegin);
		Attack->OnComponentEndOverlap.RemoveDynamic(this, &AEnemyAIController::HandleAttackEnd);
	}

	// Mis a null avant StopMovement pour ignorer la fin de deplacement
	ControlledEnemy = nullptr;
	GetWorldTimerManager().ClearAllTimersForObject(this);
	StopMovement();
}

void AEnemyAIController::EnterState(EEnemyState NewState)
{
	if (!ControlledEnemy)
	{
		return;
	}

	CurrentState = NewState;
	GetWorldTimerManager().ClearTimer(MoveTimer);
	GetWorldTimerManager().ClearTimer(AttackTimer);

	UE_LOG(LogTemp, Log, TEXT("%s : etat %s"), *ControlledEnemy->GetName(), *UEnum::GetValueAsString(NewState));

	switch (NewState)
	{
	case EEnemyState::Patrol:
		StopMovement();
		MoveToPatrolPoint();
		break;

	case EEnemyState::Chase:
		ChaseTarget();
		break;

	case EEnemyState::Attack:
		StopMovement();
		// La recharge de la capacite limite la cadence reelle
		GetWorldTimerManager().SetTimer(AttackTimer, this, &AEnemyAIController::TryAttack, 0.2f, true, 0.f);
		break;
	}
}

void AEnemyAIController::MoveToPatrolPoint()
{
	if (!ControlledEnemy || ControlledEnemy->GetPatrolPoints().IsEmpty())
	{
		return;
	}

	const TArray<TObjectPtr<AActor>>& Points = ControlledEnemy->GetPatrolPoints();
	PatrolIndex %= Points.Num();

	if (!Points[PatrolIndex]
		|| MoveToActor(Points[PatrolIndex], AcceptanceRadius) == EPathFollowingRequestResult::Failed)
	{
		// Point invalide ou inaccessible : on passe au suivant plus tard
		++PatrolIndex;
		ScheduleMove(1.f);
	}
}

void AEnemyAIController::ChaseTarget()
{
	if (!TargetPawn.IsValid())
	{
		EnterState(EEnemyState::Patrol);
		return;
	}

	if (MoveToActor(TargetPawn.Get(), AcceptanceRadius) == EPathFollowingRequestResult::Failed)
	{
		ScheduleMove(0.5f);
	}
}

void AEnemyAIController::ScheduleMove(float Delay)
{
	void (AEnemyAIController::*Move)() = CurrentState == EEnemyState::Chase
		? &AEnemyAIController::ChaseTarget
		: &AEnemyAIController::MoveToPatrolPoint;

	GetWorldTimerManager().SetTimer(MoveTimer, this, Move, FMath::Max(Delay, 0.1f), false);
}

void AEnemyAIController::OnMoveCompleted(FAIRequestID RequestID, const FPathFollowingResult& Result)
{
	Super::OnMoveCompleted(RequestID, Result);

	// Aborted = deplacement remplace ou arrete volontairement
	if (!ControlledEnemy || Result.Code == EPathFollowingResult::Aborted)
	{
		return;
	}

	if (CurrentState == EEnemyState::Patrol)
	{
		++PatrolIndex;
		ScheduleMove(PatrolWaitTime);
	}
	else if (CurrentState == EEnemyState::Chase)
	{
		ScheduleMove(0.5f);
	}
}

void AEnemyAIController::TryAttack()
{
	if (!ControlledEnemy || !TargetPawn.IsValid())
	{
		return;
	}

	// Faire face au joueur avant de frapper
	const FVector Direction = TargetPawn->GetActorLocation() - ControlledEnemy->GetActorLocation();
	ControlledEnemy->SetActorRotation(FRotator(0.f, Direction.Rotation().Yaw, 0.f));

	ControlledEnemy->GetAbilitySystem()->TryTriggerAbility(ControlledEnemy->GetAttackAbilityTag());
}

bool AEnemyAIController::IsPlayerBody(AActor* Actor, UPrimitiveComponent* Component) const
{
	// Seule la capsule compte, pas la sphere d'interaction du joueur
	const APawn* OtherPawn = Cast<APawn>(Actor);
	return OtherPawn && OtherPawn->IsPlayerControlled() && Component == OtherPawn->GetRootComponent();
}

void AEnemyAIController::AcquireTarget(APawn* NewTarget)
{
	USimpleAbilitySystemComponent* TargetSystem = NewTarget->FindComponentByClass<USimpleAbilitySystemComponent>();
	if (!ControlledEnemy || (TargetSystem && TargetSystem->IsDead()))
	{
		return;
	}

	ClearTarget();
	TargetPawn = NewTarget;

	if (TargetSystem)
	{
		TargetSystem->OnDeath.AddUniqueDynamic(this, &AEnemyAIController::HandleTargetDeath);
	}

	const bool bInRange = ControlledEnemy->GetAttackZone()->IsOverlappingActor(NewTarget);
	EnterState(bInRange ? EEnemyState::Attack : EEnemyState::Chase);
}

void AEnemyAIController::ClearTarget()
{
	if (TargetPawn.IsValid())
	{
		if (USimpleAbilitySystemComponent* TargetSystem = TargetPawn->FindComponentByClass<USimpleAbilitySystemComponent>())
		{
			TargetSystem->OnDeath.RemoveDynamic(this, &AEnemyAIController::HandleTargetDeath);
		}
	}

	TargetPawn.Reset();
}

void AEnemyAIController::HandleDetectionBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (IsPlayerBody(OtherActor, OtherComp))
	{
		AcquireTarget(Cast<APawn>(OtherActor));
	}
}

void AEnemyAIController::HandleDetectionEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
	if (OtherActor == TargetPawn.Get() && IsPlayerBody(OtherActor, OtherComp))
	{
		ClearTarget();
		EnterState(EEnemyState::Patrol);
	}
}

void AEnemyAIController::HandleAttackBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (OtherActor == TargetPawn.Get() && IsPlayerBody(OtherActor, OtherComp))
	{
		EnterState(EEnemyState::Attack);
	}
}

void AEnemyAIController::HandleAttackEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
	if (OtherActor == TargetPawn.Get() && IsPlayerBody(OtherActor, OtherComp))
	{
		EnterState(EEnemyState::Chase);
	}
}

void AEnemyAIController::HandleTargetDeath()
{
	ClearTarget();
	EnterState(EEnemyState::Patrol);
}
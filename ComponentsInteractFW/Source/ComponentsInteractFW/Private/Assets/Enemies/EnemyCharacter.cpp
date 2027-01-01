#include "Assets/Enemies/EnemyCharacter.h"

#include "Assets/Enemies/EnemyAIController.h"
#include "SimpleAbilitySystemComponent.h"
#include "Components/CapsuleComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "Components/SphereComponent.h"
#include "GameFramework/CharacterMovementComponent.h"

AEnemyCharacter::AEnemyCharacter()
{
	PrimaryActorTick.bCanEverTick = false;

	AIControllerClass = AEnemyAIController::StaticClass();
	AutoPossessAI = EAutoPossessAI::PlacedInWorldOrSpawned;

	// Le personnage se tourne vers sa direction de marche
	bUseControllerRotationYaw = false;
	GetCharacterMovement()->bOrientRotationToMovement = true;
	GetCharacterMovement()->MaxWalkSpeed = 300.f;

	AbilitySystem = CreateDefaultSubobject<USimpleAbilitySystemComponent>(TEXT("AbilitySystem"));

	DetectionZone = CreateDefaultSubobject<USphereComponent>(TEXT("DetectionZone"));
	DetectionZone->SetupAttachment(RootComponent);
	DetectionZone->SetSphereRadius(800.f);

	AttackZone = CreateDefaultSubobject<USphereComponent>(TEXT("AttackZone"));
	AttackZone->SetupAttachment(RootComponent);
	AttackZone->SetSphereRadius(170.f);

	for (USphereComponent* Zone : { DetectionZone.Get(), AttackZone.Get() })
	{
		Zone->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
		Zone->SetCollisionResponseToAllChannels(ECR_Ignore);
		Zone->SetCollisionResponseToChannel(ECC_Pawn, ECR_Overlap);
	}
}

void AEnemyCharacter::BeginPlay()
{
	Super::BeginPlay();

	AbilitySystem->OnDeath.AddUniqueDynamic(this, &AEnemyCharacter::HandleDeath);
}

void AEnemyCharacter::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	AbilitySystem->OnDeath.RemoveDynamic(this, &AEnemyCharacter::HandleDeath);

	Super::EndPlay(EndPlayReason);
}

void AEnemyCharacter::HandleDeath()
{
	if (AEnemyAIController* EnemyAI = Cast<AEnemyAIController>(GetController()))
	{
		EnemyAI->StopAI();
	}

	DetectionZone->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	AttackZone->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	GetCharacterMovement()->DisableMovement();
	GetCapsuleComponent()->SetCollisionEnabled(ECollisionEnabled::NoCollision);

	GetMesh()->SetCollisionProfileName(TEXT("Ragdoll"));
	GetMesh()->SetSimulatePhysics(true);

	SetLifeSpan(CorpseLifeSpan);
}
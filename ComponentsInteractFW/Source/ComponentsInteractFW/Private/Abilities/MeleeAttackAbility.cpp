#include "Abilities/MeleeAttackAbility.h"

#include "DrawDebugHelpers.h"
#include "Engine/OverlapResult.h"
#include "Engine/World.h"
#include "GameFramework/Actor.h"

void UMeleeAttackAbility::OnTriggered_Implementation()
{
	AActor* Source = GetOwnerActor();
	UWorld* World = GetWorld();

	if (Source && World)
	{
		const FVector Center = Source->GetActorLocation() + Source->GetActorForwardVector() * Range;

		FCollisionQueryParams Params;
		Params.AddIgnoredActor(Source);

		TArray<FOverlapResult> Overlaps;
		World->OverlapMultiByObjectType(Overlaps, Center, FQuat::Identity,
			FCollisionObjectQueryParams(ECC_Pawn), FCollisionShape::MakeSphere(Radius), Params);

		// Un acteur a plusieurs composants : on ne le frappe qu'une fois
		TSet<AActor*> Targets;
		for (const FOverlapResult& Overlap : Overlaps)
		{
			Targets.Add(Overlap.GetActor());
		}

		for (AActor* Target : Targets)
		{
			ApplyDamage(Target);
		}

		if (bShowDebug)
		{
			DrawDebugSphere(World, Center, Radius, 16, FColor::Red, false, 0.4f);
		}
	}

	EndAbility();
}

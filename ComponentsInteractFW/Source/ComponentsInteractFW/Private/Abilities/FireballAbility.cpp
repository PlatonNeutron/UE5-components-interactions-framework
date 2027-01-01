#include "Abilities/FireballAbility.h"

#include "DrawDebugHelpers.h"
#include "Engine/World.h"
#include "GameFramework/Pawn.h"

void UFireballAbility::OnTriggered_Implementation()
{
	APawn* Source = Cast<APawn>(GetOwnerActor());
	UWorld* World = GetWorld();

	if (Source && World)
	{
		const FVector Start = Source->GetActorLocation();
		const FRotator Aim(0.f, Source->GetBaseAimRotation().Yaw, 0.f);
		FVector End = Start + Aim.Vector() * Range;

		FCollisionQueryParams Params;
		Params.AddIgnoredActor(Source);

		FHitResult Hit;
		if (World->SweepSingleByObjectType(Hit, Start, End, FQuat::Identity,
			FCollisionObjectQueryParams(ECC_Pawn), FCollisionShape::MakeSphere(Radius), Params))
		{
			// Un mur entre le lanceur et la cible bloque le sort
			FCollisionQueryParams WallParams = Params;
			WallParams.AddIgnoredActor(Hit.GetActor());

			FHitResult Wall;
			if (!World->LineTraceSingleByChannel(Wall, Start, Hit.ImpactPoint, ECC_Visibility, WallParams))
			{
				End = Hit.ImpactPoint;
				ApplyDamage(Hit.GetActor());
			}
		}

		if (bShowDebug)
		{
			DrawDebugLine(World, Start, End, FColor::Orange, false, 0.5f, 0, 8.f);
			DrawDebugSphere(World, End, Radius, 12, FColor::Orange, false, 0.5f);
		}
	}

	EndAbility();
}

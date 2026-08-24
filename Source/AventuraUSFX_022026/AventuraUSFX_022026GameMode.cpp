// Copyright Epic Games, Inc. All Rights Reserved.

#include "AventuraUSFX_022026GameMode.h"
#include "AventuraUSFX_022026Pawn.h"
#include "Enemigo.h"
#include "Engine/World.h"

AAventuraUSFX_022026GameMode::AAventuraUSFX_022026GameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = AAventuraUSFX_022026Pawn::StaticClass();
}
void AAventuraUSFX_022026GameMode::BeginPlay()
{
	Super::BeginPlay();
	UWorld* World = GetWorld();
	if (World) {
		float baseX = -790;
		float baseY = 10;
		float baseZ = 214;
		for (int i = 0; i < 3; i++) {
			for (int j = 0; j < 5; j++) {
				float x = baseX + 300 + (i * 200);
				float y = baseY + (j - 1) * 300;
				FVector posicion(x, y, baseZ);
				FActorSpawnParameters params;
				World->SpawnActor<AEnemigo>(AEnemigo::StaticClass(), posicion, FRotator::ZeroRotator, params);
			}
		}
	}
}


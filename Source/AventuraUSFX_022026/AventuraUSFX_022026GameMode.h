// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "AventuraUSFX_022026GameMode.generated.h"

UCLASS(MinimalAPI)
class AAventuraUSFX_022026GameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AAventuraUSFX_022026GameMode();
protected:
	virtual void BeginPlay() override;
};




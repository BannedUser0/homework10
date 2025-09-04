// Copyright Epic Games, Inc. All Rights Reserved.

#include "homework10GameMode.h"
#include "homework10Character.h"
#include "UObject/ConstructorHelpers.h"

Ahomework10GameMode::Ahomework10GameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}

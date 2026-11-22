#pragma once

#include "ShooterTypes.generated.h"

UENUM(blueprintType)
enum class ETurningInPlace : uint8
{
	Left UMETA(DisplayName = "TurningLeft"),
	Right UMETA(DisplayName = "TurningRight"),
	NotTurnig UMETA(DisplayName = "NotTurning")
};
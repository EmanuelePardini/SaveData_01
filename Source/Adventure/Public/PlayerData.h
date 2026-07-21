#pragma once

#include "CoreMinimal.h"
#include "PlayerData.generated.h"

USTRUCT(BlueprintType, Blueprintable)
struct FPlayerData
{
	GENERATED_BODY()
	
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FTransform ActorTransform;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float HealthValue;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
    float StaminaValue;
};

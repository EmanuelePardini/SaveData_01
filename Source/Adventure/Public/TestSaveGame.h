// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PlayerData.h"
#include "GameFramework/SaveGame.h"
#include "TestSaveGame.generated.h"

/**
 * 
 */
UCLASS()
class ADVENTURE_API UTestSaveGame : public USaveGame
{
	GENERATED_BODY()
	protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	FPlayerData PlayerData;
	
public:
	UFUNCTION()
	FPlayerData GetPlayerData() const { return PlayerData; }
	
	UFUNCTION()
	void SetPlayerData(FPlayerData NewPlayerData) { PlayerData = NewPlayerData; }
};

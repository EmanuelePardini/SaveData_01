// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "SaveGameInterface.h"
#include "Engine/GameInstance.h"
#include "TestGameInstance.generated.h"

/**
 * 
 */
UCLASS()
class ADVENTURE_API UTestGameInstance : public UGameInstance, public ISaveGameInterface
{
	GENERATED_BODY()
protected:
	UPROPERTY(EditAnywhere)
	FString SlotName = "One";
	UPROPERTY(EditAnywhere)
	UTestSaveGame* SaveGame;
	
public:
	virtual void Init() override;
	virtual void LoadGameData_Implementation() override;
	virtual void SaveGameData_Implementation() override;
	virtual void NewGameData_Implementation() override;
	virtual UTestSaveGame* GetGameData_Implementation() override;
	virtual void SavePlayerData_Implementation(FPlayerData NewPlayerData) override;
	
	UFUNCTION(BlueprintCallable)
	FString GetSlotName() { return SlotName; }
	
	UFUNCTION(BlueprintCallable)
	void SetSlotName(FString NewSlotName) { SlotName = NewSlotName; }
};

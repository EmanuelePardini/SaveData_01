// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "TestSaveGame.h"
#include "UObject/Interface.h"
#include "SaveGameInterface.generated.h"

// This class does not need to be modified.
UINTERFACE(MinimalAPI)
class USaveGameInterface : public UInterface
{
	GENERATED_BODY()
};

/**
 * 
 */
class ADVENTURE_API ISaveGameInterface
{
	GENERATED_BODY()

	// Add interface functions to this class. This is the class that will be inherited to implement this interface.
public:
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category="Save")
	void LoadGameData();
	
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category="Save")
	void SaveGameData();
	
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category="Save")
	void NewGameData();
	
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category="Save")
	UTestSaveGame* GetGameData();
	
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category="Save")
	void SavePlayerData(FPlayerData NewPlayerData);
};

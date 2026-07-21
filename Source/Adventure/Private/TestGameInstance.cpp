// Fill out your copyright notice in the Description page of Project Settings.


#include "TestGameInstance.h"

#include "Kismet/GameplayStatics.h"

void UTestGameInstance::Init()
{
	Super::Init();
	Execute_NewGameData(this);
	Execute_LoadGameData(this);
}

void UTestGameInstance::LoadGameData_Implementation()
{
	//ISaveGameInterface::LoadGameData_Implementation();
	
	if (UGameplayStatics::DoesSaveGameExist(SlotName, 0))
	{
		SaveGame = Cast<UTestSaveGame>(UGameplayStatics::LoadGameFromSlot(SlotName, 0));
	}
}

void UTestGameInstance::SaveGameData_Implementation()
{
	//ISaveGameInterface::SaveGameData_Implementation();
	
	UGameplayStatics::SaveGameToSlot(SaveGame, SlotName, 0);
}

void UTestGameInstance::NewGameData_Implementation()
{
	//ISaveGameInterface::NewGameData_Implementation();
	SaveGame = Cast<UTestSaveGame>(UGameplayStatics::CreateSaveGameObject(UTestSaveGame::StaticClass()));
}

UTestSaveGame* UTestGameInstance::GetGameData_Implementation()
{
	return SaveGame;
}

void UTestGameInstance::SavePlayerData_Implementation(FPlayerData NewPlayerData)
{
	//ISaveGameInterface::SavePlayerData_Implementation(NewPlayerData);
	if (!SaveGame) return;
	
	SaveGame->SetPlayerData(NewPlayerData);
	Execute_SaveGameData(this);
}

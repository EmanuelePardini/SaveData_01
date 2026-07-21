// Fill out your copyright notice in the Description page of Project Settings.


#include "Checkpoint.h"

#include "SaveGameInterface.h"
#include "Adventure/AdventureCharacter.h"

// Sets default values
ACheckpoint::ACheckpoint()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	Collider = CreateDefaultSubobject<UBoxComponent>(FName("Collider"));
	SetRootComponent(Collider);
}

// Called when the game starts or when spawned
void ACheckpoint::BeginPlay()
{
	Super::BeginPlay();
	
	Collider->OnComponentBeginOverlap.AddDynamic(this, &ACheckpoint::OnOverlapBegin);
}

void ACheckpoint::OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	SaveData(OtherActor);
}



// Called every frame
void ACheckpoint::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ACheckpoint::SaveData(AActor* Actor)
{
	AAdventureCharacter* Char = Cast<AAdventureCharacter>(Actor);
	if (!Char) return; 
	
	FPlayerData PD = Char->GetPlayerData();
	PD.ActorTransform.GetLocation() = GetActorTransform().GetLocation();
	
	if (GetGameInstance()->Implements<USaveGameInterface>())
	{
		ISaveGameInterface::Execute_SavePlayerData(GetGameInstance(), PD);
	}
}


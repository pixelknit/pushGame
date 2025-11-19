// Fill out your copyright notice in the Description page of Project Settings.


#include "SphereRainSpawner.h"
#include "FallingSphere.h"
#include "GameFramework/Character.h"
#include "Kismet/GameplayStatics.h"
#include "Engine/World.h"

// Sets default values
ASphereRainSpawner::ASphereRainSpawner()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ASphereRainSpawner::BeginPlay()
{
	Super::BeginPlay();
	PlayerCharacter = UGameplayStatics::GetPlayerCharacter(GetWorld(), 0);

	if (SphereClass)
	{
		GetWorldTimerManager().SetTimer(SpawnTimerHandle, this, &ASphereRainSpawner::SpawnSphere, SpawnInterval, true);
	}
	
}

// Called every frame
void ASphereRainSpawner::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	if (PlayerCharacter)
	{
		// Follow the player (so spawning is always local)
		SetActorLocation(PlayerCharacter->GetActorLocation());
	}

}

void ASphereRainSpawner::SpawnSphere()
{
	if (!PlayerCharacter || !SphereClass) return;

	FVector PlayerLocation = PlayerCharacter->GetActorLocation();

	// Random offset around player
	float RandX = FMath::RandRange(-SpawnRadius, SpawnRadius);
	float RandY = FMath::RandRange(-SpawnRadius, SpawnRadius);

	FVector SpawnLocation = PlayerLocation + FVector(RandX, RandY, SpawnHeight);
	FRotator SpawnRotation = FRotator::ZeroRotator;

	GetWorld()->SpawnActor<AFallingSphere>(SphereClass, SpawnLocation, SpawnRotation);
}

// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SphereRainSpawner.generated.h"

class AFallingSphere;

UCLASS()
class B166ER_API ASphereRainSpawner : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ASphereRainSpawner();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

private:
    UPROPERTY(EditAnywhere, Category = "Spawning")
    TSubclassOf<AFallingSphere> SphereClass;

    UPROPERTY(EditAnywhere, Category = "Spawning")
    float SpawnInterval = 1.0f;

    UPROPERTY(EditAnywhere, Category = "Spawning")
    float SpawnRadius = 500.0f;

    UPROPERTY(EditAnywhere, Category = "Spawning")
    float SpawnHeight = 800.0f;

    UPROPERTY(EditAnywhere, Category = "Spawning")
    float TestCompilationValue = 900.0f;

    ACharacter* PlayerCharacter;
    FTimerHandle SpawnTimerHandle;

    void SpawnSphere();

};

// Fill out your copyright notice in the Description page of Project Settings.


#include "FallingSphere.h"
#include "Components/StaticMeshComponent.h"
#include "TimerManager.h"

// Sets default values
AFallingSphere::AFallingSphere()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
    PrimaryActorTick.bCanEverTick = false;

    SphereMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SphereMesh"));
    RootComponent = SphereMesh;

    // Enable physics so it can push the player
    SphereMesh->SetSimulatePhysics(true);
    SphereMesh->SetCollisionProfileName(TEXT("PhysicsActor"));

    // Set default scale
    SphereMesh->SetWorldScale3D(FVector(0.5f)); // half-size spheres

}

// Called when the game starts or when spawned
void AFallingSphere::BeginPlay()
{
	Super::BeginPlay();
    // Auto-destroy after 10 seconds
    GetWorldTimerManager().SetTimer(LifeTimerHandle, this, &AFallingSphere::DestroySelf, 10.0f, false);
	
}

void AFallingSphere::DestroySelf()
{
    Destroy();
}



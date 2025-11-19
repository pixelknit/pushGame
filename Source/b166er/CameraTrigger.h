// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CameraTrigger.generated.h"

class UBoxComponent;

UCLASS()
class B166ER_API ACameraTrigger : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ACameraTrigger();

protected:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
    UBoxComponent* TriggerBox;

    // Editor-exposed camera parameters
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Camera")
    float TargetArmLength = 800.f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Camera")
    float TargetFOV = 100.f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Camera")
    float InterpSpeed = 3.f;

    virtual void BeginPlay() override;

    // Overlap callbacks (implement in .cpp)
    UFUNCTION()
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
        UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep,
        const FHitResult& SweepResult);

    UFUNCTION()
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
        UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);

//public:	
//	// Called every frame
//	virtual void Tick(float DeltaTime) override;

};

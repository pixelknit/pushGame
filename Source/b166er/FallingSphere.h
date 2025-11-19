// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FallingSphere.generated.h"

UCLASS()
class B166ER_API AFallingSphere : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AFallingSphere();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

private:
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* SphereMesh;

  UPROPERTY(VisibleAnywhere)
  float test = 12.0;

	FTimerHandle LifeTimerHandle;

	void DestroySelf();

};

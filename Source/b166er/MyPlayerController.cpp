// Fill out your copyright notice in the Description page of Project Settings.


#include "MyPlayerController.h"
#include "MyPlayerCameraManager.h"
#include "EnhancedInputSubsystems.h"
#include "InputMappingContext.h"

AMyPlayerController::AMyPlayerController()
{
    // Make sure the engine creates your custom camera manager for this controller
    PlayerCameraManagerClass = AMyPlayerCameraManager::StaticClass();
    bShowMouseCursor = false;
    bEnableClickEvents = false;
    bEnableMouseOverEvents = false;
}

void AMyPlayerController::BeginPlay()
{
    Super::BeginPlay();

    // Get the local player subsystem and add mapping context
    if (UEnhancedInputLocalPlayerSubsystem* Subsystem =
        ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
    {
        //if (DefaultMappingContext)
        //{
        //    Subsystem->AddMappingContext(DefaultMappingContext, 0);
        //}

        if (IMC_Default)
            Subsystem->AddMappingContext(IMC_Default, 0);

        if (IMG_MouseLook)
            Subsystem->AddMappingContext(IMG_MouseLook, 1);
    }
}


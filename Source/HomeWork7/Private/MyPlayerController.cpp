#include "MyPlayerController.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputMappingContext.h"
#include "InputAction.h"
#include "MyPawn.h"

AMyPlayerController::AMyPlayerController()
{
}

void AMyPlayerController::BeginPlay()
{
    Super::BeginPlay();

    if (ULocalPlayer* LocalPlayer = GetLocalPlayer())
    {
        if (UEnhancedInputLocalPlayerSubsystem* Subsystem = LocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>())
        {
            if (InputMappingContext)
            {
                Subsystem->AddMappingContext(InputMappingContext, 0);
            }
        }
    }
}

void AMyPlayerController::SetupInputComponent()
{
    Super::SetupInputComponent();

    if (UEnhancedInputComponent* EIComp = Cast<UEnhancedInputComponent>(InputComponent))
    {
        if (MoveAction)
        {
            EIComp->BindAction(MoveAction, ETriggerEvent::Triggered, this, &AMyPawn::Move);
        }

        if (LookAction)
        {
            EIComp->BindAction(LookAction, ETriggerEvent::Triggered, this, &AMyPawn::Look);
        }
    }
}
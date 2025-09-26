// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "MyPawn.generated.h"

class USpringArmComponent;
class UCameraComponent;
class USkeletaMeshComponent;
class UCapsuleComponent;

UCLASS()
class HOMEWORK7_API AMyPawn : public APawn
{
	GENERATED_BODY()

public:
	
	AMyPawn();
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Pawn")
	UCapsuleComponent* CapsuleComp;

	// 캐릭터 SkeletalMesh
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Pawn")
	USkeletalMeshComponent* MeshComp;

	// 카메라
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
	USpringArmComponent* SpringArmComp;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
	UCameraComponent* CameraComp;
;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Cameara")
	USpringArmComponent* SpringArm;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Cameara")
	UCameraComponent* Camera;

	void Move(const FInputActionValue& Value);
	void Look(const FInputActionValue& Value);
	
protected:
	
	virtual void BeginPlay() override;

public:	
	
	virtual void Tick(float DeltaTime) override;

	
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

};

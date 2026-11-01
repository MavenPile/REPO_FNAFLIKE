// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "CPPAI_Animatronic.generated.h"

UCLASS()
class FNAFLIKE_API ACPPAI_Animatronic : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	ACPPAI_Animatronic();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

};

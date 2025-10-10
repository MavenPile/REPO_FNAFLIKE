// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/CPPAI_Animatronic.h"

// Sets default values
ACPPAI_Animatronic::ACPPAI_Animatronic()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ACPPAI_Animatronic::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ACPPAI_Animatronic::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void ACPPAI_Animatronic::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}


// Fill out your copyright notice in the Description page of Project Settings.

#include "MovingActor.h"



// Sets default values
AMovingActor::AMovingActor()
{
	PrimaryActorTick.bCanEverTick = true;
}

void AMovingActor::BeginPlay()
{
	Super::BeginPlay();
	StartLocation = GetActorLocation();
	

	
}

void AMovingActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);


	MovingPlatform(DeltaTime);
	RotatePlatform(DeltaTime);
	/*RotatingPlatform(DeltaTime);*/

	
}
void AMovingActor::MovingPlatform(float DeltaTime)
{
	FVector CurrentLocation = GetActorLocation();
	CurrentLocation= CurrentLocation + (PlatformVelocity * DeltaTime);
	SetActorLocation(CurrentLocation);

	DistanceMoved=  GetDistanceMoved();
	if(DistanceMoved >= MoveDistance)
	{	
		float OverShootDistance = DistanceMoved - MoveDistance;
		FVector MoveDirection = PlatformVelocity.GetSafeNormal();
		FVector NewStartLocation = StartLocation + (MoveDirection * MoveDistance);
		SetActorLocation(NewStartLocation);
		PlatformVelocity= - PlatformVelocity;
		

	}

}
//void AMovingActor::RotatingPlatform(float DeltaTime) {
//	FRotator CurrentRotation = GetActorRotation();
//	CurrentRotation = CurrentRotation + FRotator(0.0f, 2.0f, .0f * DeltaTime);
//	SetActorRotation(CurrentRotation);
//}

float AMovingActor::GetDistanceMoved()
{
	FVector CurrentLocation = GetActorLocation();
	return FVector::Dist(StartLocation, CurrentLocation);
}

//void AMovingActor::RotatePlatform(float DeltaTime) {
//
//	FRotator RotationToAdd = RotationVelocity * DeltaTime;
//	AddActorLocalRotation(RotationToAdd);
//
//	
//}
void AMovingActor::RotatePlatform(float DeltaTime)
{
	AddActorLocalRotation(RotationVelocity * DeltaTime);
}


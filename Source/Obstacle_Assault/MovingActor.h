// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingActor.generated.h"

UCLASS()
class OBSTACLE_ASSAULT_API AMovingActor : public AActor
{
	GENERATED_BODY()

public:
	
	AMovingActor();

protected:
	
	virtual void BeginPlay() override;

public:
	
	virtual void Tick(float DeltaTime) override;
	 
	void MovingPlatform(float DeltaTime);
	void RotatePlatform(float DeltaTime);
	float GetDistanceMoved();

	UPROPERTY(EditAnywhere)
	FVector PlatformVelocity = FVector(0.0f, 0.0f, 0.0f);

	UPROPERTY(EditAnywhere)
	float MoveDistance = 100.0f;

	UPROPERTY(EditAnywhere)
	float DistanceMoved=0.0f;

	UPROPERTY(EditAnywhere)
	FRotator RotationVelocity = FRotator(0.f, 50.f, 0.f);
	FVector StartLocation;


};

// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "CubeTurnComponent.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class ZAD8_BARTOSZCZAINSKI_API UCubeTurnComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UCubeTurnComponent();

protected:
	// Called when the game starts
	virtual void BeginPlay() override;
	
	

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;
	double distance = 5;
	double playerDistance;
	UPROPERTY(EditAnywhere, Category = "Movement")
	FRotator PlayerRotation;
	UPROPERTY(EditAnywhere, Category = "Movement")
	FVector PlayerVector;
	UPROPERTY(EditAnywhere, Category = "Movement")
	FVector CubeVector;
};

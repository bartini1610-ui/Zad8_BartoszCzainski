// Fill out your copyright notice in the Description page of Project Settings.


#include "CubeTurnComponent.h"

// Sets default values for this component's properties
UCubeTurnComponent::UCubeTurnComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


// Called when the game starts
void UCubeTurnComponent::BeginPlay()
{
	Super::BeginPlay();
	
	

	// ...
	

}


// Called every frame
void UCubeTurnComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	UE_LOG(LogTemp, Warning, TEXT("Test"));
	
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	AActor* Owner = GetOwner();
	AActor* Player = GetWorld()->GetFirstPlayerController()->GetPawn();
	PlayerVector = Player->GetActorForwardVector();
	PlayerRotation = Player->GetActorRotation();
	CubeVector = Owner->GetActorForwardVector();
	playerDistance = FVector::Distance(Player->GetActorForwardVector(), Owner->GetActorForwardVector());
	if (playerDistance < distance) {
		
		if (Owner) {
			Owner->SetActorRotation(PlayerVector.Rotation());
		}
	}
	

	// ...
}


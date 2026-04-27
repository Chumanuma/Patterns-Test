// Fill out your copyright notice in the Description page of Project Settings.


#include "EnemyAICharacter.h"
#include "Kismet/GameplayStatics.h"

// Sets default values
AEnemyAICharacter::AEnemyAICharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AEnemyAICharacter::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AEnemyAICharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	UpdateState();
	Movement();
}

// ==============================
// STATE PATTERN
// ==============================

    // If the player exists, get movement speed
    // If the speed is greater than threshold, set AI to chase
    // Else, set AI to idle

void AEnemyAICharacter::UpdateState()
{
    ACharacter* Player = UGameplayStatics::GetPlayerCharacter(GetWorld(), 0);

    if (!Player) return;

    float Speed = Player->GetVelocity().Size();

    if (Speed > 5.0f)
    {
        CurrentState = EAIState::Chase;
    }
    else
    {
        CurrentState = EAIState::Idle;
    }

}

// ==============================
// STATE PATTERN
// ==============================

    // Get reference of player
    // If the player exists:
        // If AI is in chase, move toward player location

void AEnemyAICharacter::Movement()
{
    ACharacter* Player = UGameplayStatics::GetPlayerCharacter(GetWorld(), 0);

    if (!Player) return;

    if (CurrentState == EAIState::Chase)
    {
        FVector Direction = (Player->GetActorLocation() - GetActorLocation()).GetSafeNormal();
        AddMovementInput(Direction, 1.0f);
    }
}
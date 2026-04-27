// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "EnemyAICharacter.generated.h"

// ==============================
// STATE PATTERN
// ==============================

	// Define the two states
	// The two states are Idle and Chase

UENUM(BlueprintType)
enum class EAIState : uint8
{
	Idle,
	Chase
};

UCLASS()
class STATEPATTERNTEST_API AEnemyAICharacter : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	AEnemyAICharacter();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

// ==============================
// STATE PATTERN
// ==============================

private:
	// What is the current state of the AI?
	EAIState CurrentState;

	// Change to what state is needed
	void UpdateState();

	// Movement based on state
	void Movement();
};
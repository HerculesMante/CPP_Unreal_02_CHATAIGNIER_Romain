// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ExerciceInterface.h"
#include "ExerciceActor.generated.h"

UCLASS()
class CONTROL_CPP_02_API AExerciceActor : public AActor
{
    GENERATED_BODY()

public:
    // Sets default values for this actor's properties
    AExerciceActor();

protected:
    // Called when the game starts or when spawned
    virtual void BeginPlay() override;
    virtual void OnConstruction(const FTransform& Transform) override;


public:
    // Called every frame
    virtual void Tick(float DeltaTime) override;

    virtual const FVector& GetLocation_Implementation() override;

private:
    UFUNCTION(BlueprintReadWrite, BlueprintCallable, meta = (AllowPrivateAccess = "true"))
    void StaticMeshComponent();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (AllowPrivateAccess = "true"), Category = "Visual")
    UStaticMeshComponent* MeshComponent;

public:
    USceneComponent* Root;
    UStaticMesh* SphereMesh;
    UStaticMesh* CubeMesh;

    bool cube = false;

};
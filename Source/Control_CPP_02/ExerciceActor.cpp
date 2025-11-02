// Fill out your copyright notice in the Description page of Project Settings.


#include "ExerciceActor.h"

// Sets default values
AExerciceActor::AExerciceActor()
{
    // Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
    PrimaryActorTick.bCanEverTick = true;

    Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    SetRootComponent(Root);

    MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    MeshComponent->SetupAttachment(Root);

    static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeMesh = (TEXT("/Engine/EditorMeshes/EditorCube.EditorCube"));
    if (CubeMesh.Succeeded())
    {
        MeshComponent->SetStaticMesh(CubeMesh.Object);
    }
    static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeMeshFinder = (TEXT("/Engine/EditorMeshes/EditorCube.EditorCube"));
    if (CubeMeshFinder.Succeeded())
        CubeMesh = CubeMeshFinder.Object;
    else
        CubeMesh = nullptr;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> SphereMesh = (TEXT("/Engine/EditorMeshes/EditorSphere.EditorSphere"));
    if (SphereMesh.Succeeded())
    {
        MeshComponent->SetStaticMesh(SphereMesh.Object);
    }
    static ConstructorHelpers::FObjectFinder<UStaticMesh> SphereMeshFinder = (TEXT("/Engine/EditorMeshes/EditorSphere.EditorSphere"));
    if (SphereMeshFinder.Succeeded())
        SphereMesh = SphereMeshFinder.Object;
    else
        SphereMesh = nullptr;
}

// Called when the game starts or when spawned
void AExerciceActor::BeginPlay()
{
    Super::BeginPlay();

    if (actor->GetClass()->ImplementsInterface(UExerciceInterface::StaticClass()))
    {
        IExerciceInterface::GetLocation;
    }
}

void AExerciceActor::OnConstruction(const FTransform& Transform)
{
}

// Called every frame
void AExerciceActor::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

}

const FVector& AExerciceActor::GetLocation_Implementation()
{
    FVector newVector = FVector(0.0f, 0.0f, 0.0f);
    MeshComponent->SetWorldLocation(newVector);
}

void AExerciceActor::StaticMeshComponent()
{
    if (cube = true)
    {
        SphereMesh;
    }

    else
    {
        CubeMesh;
    }

}
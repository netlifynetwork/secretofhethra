#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "SecretOfHethraCharacter.generated.h"

class UCameraComponent;
class USpringArmComponent;
class UInputComponent;

UCLASS()
class SECRETOFHETHRA_API ASecretOfHethraCharacter : public ACharacter
{
    GENERATED_BODY()

public:
    ASecretOfHethraCharacter();

protected:
    virtual void BeginPlay() override;
    virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

    void MoveForward(float Value);
    void MoveRight(float Value);
    void Turn(float Value);
    void LookUp(float Value);
    void StartSprint();
    void StopSprint();
    void ToggleCameraPerspective();
    void Interact();

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
    TObjectPtr<USpringArmComponent> CameraBoom;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
    TObjectPtr<UCameraComponent> FollowCamera;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Movement")
    float WalkSpeed = 350.0f;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Movement")
    float SprintSpeed = 650.0f;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Interaction")
    float InteractionDistance = 350.0f;

private:
    bool bFirstPerson = false;
};

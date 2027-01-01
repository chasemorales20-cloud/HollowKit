#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "GameFramework/HUD.h"
#include "HollowInteraction.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FHollowAction, APawn*, User);

UCLASS(ClassGroup=(HollowKit), meta=(BlueprintSpawnableComponent))
class HOLLOWKIT_API UHollowTarget : public UActorComponent
{
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="HollowKit")
    FText Prompt = NSLOCTEXT("HollowKit", "Use", "Press E to interact");

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="HollowKit")
    bool bAvailable = true;

    UPROPERTY(BlueprintAssignable, Category="HollowKit")
    FHollowAction OnInteract;
};

UCLASS(ClassGroup=(HollowKit), meta=(BlueprintSpawnableComponent))
class HOLLOWKIT_API UHollowInteractor : public UActorComponent
{
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="HollowKit", meta=(ClampMin="0"))
    float ReachCm = 250.f;

    UFUNCTION(BlueprintPure, Category="HollowKit")
    UHollowTarget* FindTarget() const;

    UFUNCTION(BlueprintCallable, Category="HollowKit")
    bool TryInteract();
};

UCLASS()
class HOLLOWKIT_API AHollowHUD : public AHUD
{
    GENERATED_BODY()
public:
    virtual void DrawHUD() override;
private:
    float Radius = 3.f;
};

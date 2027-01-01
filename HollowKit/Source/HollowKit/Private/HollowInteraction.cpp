#include "HollowInteraction.h"
#include "Engine/Canvas.h"
#include "Engine/World.h"
#include "GameFramework/Pawn.h"
#include "GameFramework/PlayerController.h"
#include "Modules/ModuleManager.h"

IMPLEMENT_MODULE(FDefaultModuleImpl, HollowKit)

UHollowTarget* UHollowInteractor::FindTarget() const
{
    APawn* Pawn = Cast<APawn>(GetOwner());
    APlayerController* PC = Pawn ? Cast<APlayerController>(Pawn->GetController()) : nullptr;
    if (!PC || !PC->IsLocalController() || !GetWorld() || ReachCm <= 0.f)
        return nullptr;

    FVector Eye;
    FRotator View;
    PC->GetPlayerViewPoint(Eye, View);
    FHitResult Hit;
    FCollisionQueryParams Params(SCENE_QUERY_STAT(HollowFocus), false, Pawn);
    GetWorld()->LineTraceSingleByChannel(Hit, Eye, Eye + View.Vector() * ReachCm,
                                       ECC_Visibility, Params);
    AActor* Actor = Hit.GetActor();
    UHollowTarget* Target = IsValid(Actor) ? Actor->FindComponentByClass<UHollowTarget>() : nullptr;
    return IsValid(Target) && Target->bAvailable ? Target : nullptr;
}

bool UHollowInteractor::TryInteract()
{
    // Recheck occlusion and availability at input time.
    UHollowTarget* Target = FindTarget();
    if (!Target) return false;
    Target->OnInteract.Broadcast(CastChecked<APawn>(GetOwner()));
    return true;
}

void AHollowHUD::DrawHUD()
{
    Super::DrawHUD();
    APawn* Pawn = PlayerOwner ? PlayerOwner->GetPawn() : nullptr;
    if (!Canvas || !Pawn) return;
    UHollowInteractor* Sensor = Pawn->FindComponentByClass<UHollowInteractor>();
    if (!Sensor) return;
    UHollowTarget* Target = Sensor->FindTarget();
    Radius = FMath::FInterpTo(Radius, Target ? 10.f : 3.f, GetWorld()->GetDeltaSeconds(), 15.f);
    const float X = Canvas->SizeX * .5f;
    const float Y = Canvas->SizeY * .5f;
    float LastX = X + Radius, LastY = Y;
    for (int32 Index = 1; Index <= 32; ++Index)
    {
        const float Angle = 2.f * PI * Index / 32.f;
        const float NextX = X + Radius * FMath::Cos(Angle);
        const float NextY = Y + Radius * FMath::Sin(Angle);
        DrawLine(LastX, LastY, NextX, NextY, FLinearColor::Black, 3.f);
        DrawLine(LastX, LastY, NextX, NextY, FLinearColor::White, 1.5f);
        LastX = NextX;
        LastY = NextY;
    }
    if (Target)
    {
        const FString Label = Target->Prompt.ToString();
        float Width = 0.f, Height = 0.f;
        GetTextSize(Label, Width, Height, nullptr, 1.25f);
        DrawText(Label, FLinearColor::Black, X - Width / 2 + 1, Y + 25, nullptr, 1.25f);
        DrawText(Label, FLinearColor::White, X - Width / 2, Y + 24, nullptr, 1.25f);
    }
}

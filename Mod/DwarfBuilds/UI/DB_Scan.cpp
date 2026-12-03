// Decompiled from /Game/_DwarfBuilds/UI/DB_Scan by AssetGen/tools/bpdecomp.py; edit freely, it is source now.
#include "../DwarfBuilds.h"

namespace UI {

void DB_Scan::Tick(FGeometry MyGeometry, float InDeltaTime) {
    float CallFunc_Abs_ReturnValue;
    float CallFunc_Abs_ReturnValue_1;
    float CallFunc_Abs_ReturnValue_2;
    float CallFunc_Abs_ReturnValue_3;
    float CallFunc_Abs_ReturnValue_4;
    float CallFunc_Abs_ReturnValue_5;
    float CallFunc_Abs_ReturnValue_6;
    float CallFunc_Abs_ReturnValue_7;
    float CallFunc_Abs_ReturnValue_8;
    float CallFunc_Abs_ReturnValue_9;
    float CallFunc_Add_FloatFloat_ReturnValue_11;
    float CallFunc_Add_FloatFloat_ReturnValue_12;
    float CallFunc_Add_FloatFloat_ReturnValue_23;
    float CallFunc_Add_FloatFloat_ReturnValue_24;
    float CallFunc_Add_FloatFloat_ReturnValue_28;
    float CallFunc_Add_FloatFloat_ReturnValue_29;
    float CallFunc_Add_FloatFloat_ReturnValue_30;
    float CallFunc_Add_FloatFloat_ReturnValue_32;
    float CallFunc_Add_FloatFloat_ReturnValue_38;
    float CallFunc_Add_FloatFloat_ReturnValue_39;
    float CallFunc_Add_FloatFloat_ReturnValue_43;
    float CallFunc_Add_FloatFloat_ReturnValue_44;
    float CallFunc_Add_FloatFloat_ReturnValue_45;
    float CallFunc_Add_FloatFloat_ReturnValue_47;
    float CallFunc_Add_FloatFloat_ReturnValue_53;
    float CallFunc_Add_FloatFloat_ReturnValue_54;
    float CallFunc_Add_FloatFloat_ReturnValue_65;
    float CallFunc_Add_FloatFloat_ReturnValue_66;
    FVector2D CallFunc_Add_Vector2DVector2D_ReturnValue_11;
    FVector2D CallFunc_Add_Vector2DVector2D_ReturnValue_15;
    FVector2D CallFunc_Add_Vector2DVector2D_ReturnValue_19;
    FVector2D CallFunc_Add_Vector2DVector2D_ReturnValue_3;
    FVector2D CallFunc_Add_Vector2DVector2D_ReturnValue_7;
    bool CallFunc_BooleanAND_ReturnValue;
    bool CallFunc_BooleanAND_ReturnValue_1;
    bool CallFunc_BooleanAND_ReturnValue_2;
    bool CallFunc_BooleanAND_ReturnValue_23;
    bool CallFunc_BooleanOR_ReturnValue;
    bool CallFunc_BooleanOR_ReturnValue_1;
    bool CallFunc_BooleanOR_ReturnValue_2;
    bool CallFunc_BooleanOR_ReturnValue_3;
    bool CallFunc_BooleanOR_ReturnValue_4;
    float CallFunc_BreakHitResult_Distance;
    int32 CallFunc_BreakHitResult_ElementIndex;
    int32 CallFunc_BreakHitResult_FaceIndex;
    AActor* CallFunc_BreakHitResult_HitActor;
    FName CallFunc_BreakHitResult_HitBoneName;
    UPrimitiveComponent* CallFunc_BreakHitResult_HitComponent;
    int32 CallFunc_BreakHitResult_HitItem;
    FVector CallFunc_BreakHitResult_ImpactNormal;
    FVector CallFunc_BreakHitResult_ImpactPoint;
    FVector CallFunc_BreakHitResult_Location;
    FVector CallFunc_BreakHitResult_Normal;
    UPhysicalMaterial* CallFunc_BreakHitResult_PhysMat;
    float CallFunc_BreakHitResult_Time;
    FVector CallFunc_BreakHitResult_TraceEnd;
    FVector CallFunc_BreakHitResult_TraceStart;
    bool CallFunc_BreakHitResult_bBlockingHit;
    bool CallFunc_BreakHitResult_bInitialOverlap;
    float CallFunc_BreakVector2D_X;
    float CallFunc_BreakVector2D_X_1;
    float CallFunc_BreakVector2D_X_10;
    float CallFunc_BreakVector2D_X_11;
    float CallFunc_BreakVector2D_X_12;
    float CallFunc_BreakVector2D_X_13;
    float CallFunc_BreakVector2D_X_14;
    float CallFunc_BreakVector2D_X_15;
    float CallFunc_BreakVector2D_X_16;
    float CallFunc_BreakVector2D_X_17;
    float CallFunc_BreakVector2D_X_18;
    float CallFunc_BreakVector2D_X_19;
    float CallFunc_BreakVector2D_X_2;
    float CallFunc_BreakVector2D_X_20;
    float CallFunc_BreakVector2D_X_21;
    float CallFunc_BreakVector2D_X_22;
    float CallFunc_BreakVector2D_X_23;
    float CallFunc_BreakVector2D_X_24;
    float CallFunc_BreakVector2D_X_25;
    float CallFunc_BreakVector2D_X_26;
    float CallFunc_BreakVector2D_X_27;
    float CallFunc_BreakVector2D_X_28;
    float CallFunc_BreakVector2D_X_29;
    float CallFunc_BreakVector2D_X_3;
    float CallFunc_BreakVector2D_X_30;
    float CallFunc_BreakVector2D_X_31;
    float CallFunc_BreakVector2D_X_32;
    float CallFunc_BreakVector2D_X_33;
    float CallFunc_BreakVector2D_X_34;
    float CallFunc_BreakVector2D_X_35;
    float CallFunc_BreakVector2D_X_36;
    float CallFunc_BreakVector2D_X_37;
    float CallFunc_BreakVector2D_X_38;
    float CallFunc_BreakVector2D_X_39;
    float CallFunc_BreakVector2D_X_4;
    float CallFunc_BreakVector2D_X_40;
    float CallFunc_BreakVector2D_X_41;
    float CallFunc_BreakVector2D_X_42;
    float CallFunc_BreakVector2D_X_43;
    float CallFunc_BreakVector2D_X_44;
    float CallFunc_BreakVector2D_X_45;
    float CallFunc_BreakVector2D_X_46;
    float CallFunc_BreakVector2D_X_47;
    float CallFunc_BreakVector2D_X_48;
    float CallFunc_BreakVector2D_X_49;
    float CallFunc_BreakVector2D_X_5;
    float CallFunc_BreakVector2D_X_50;
    float CallFunc_BreakVector2D_X_51;
    float CallFunc_BreakVector2D_X_52;
    float CallFunc_BreakVector2D_X_53;
    float CallFunc_BreakVector2D_X_54;
    float CallFunc_BreakVector2D_X_55;
    float CallFunc_BreakVector2D_X_6;
    float CallFunc_BreakVector2D_X_7;
    float CallFunc_BreakVector2D_X_8;
    float CallFunc_BreakVector2D_X_9;
    float CallFunc_BreakVector2D_Y;
    float CallFunc_BreakVector2D_Y_1;
    float CallFunc_BreakVector2D_Y_10;
    float CallFunc_BreakVector2D_Y_11;
    float CallFunc_BreakVector2D_Y_12;
    float CallFunc_BreakVector2D_Y_13;
    float CallFunc_BreakVector2D_Y_14;
    float CallFunc_BreakVector2D_Y_15;
    float CallFunc_BreakVector2D_Y_16;
    float CallFunc_BreakVector2D_Y_17;
    float CallFunc_BreakVector2D_Y_18;
    float CallFunc_BreakVector2D_Y_19;
    float CallFunc_BreakVector2D_Y_2;
    float CallFunc_BreakVector2D_Y_20;
    float CallFunc_BreakVector2D_Y_21;
    float CallFunc_BreakVector2D_Y_22;
    float CallFunc_BreakVector2D_Y_23;
    float CallFunc_BreakVector2D_Y_24;
    float CallFunc_BreakVector2D_Y_25;
    float CallFunc_BreakVector2D_Y_26;
    float CallFunc_BreakVector2D_Y_27;
    float CallFunc_BreakVector2D_Y_28;
    float CallFunc_BreakVector2D_Y_29;
    float CallFunc_BreakVector2D_Y_3;
    float CallFunc_BreakVector2D_Y_30;
    float CallFunc_BreakVector2D_Y_31;
    float CallFunc_BreakVector2D_Y_32;
    float CallFunc_BreakVector2D_Y_33;
    float CallFunc_BreakVector2D_Y_34;
    float CallFunc_BreakVector2D_Y_35;
    float CallFunc_BreakVector2D_Y_36;
    float CallFunc_BreakVector2D_Y_37;
    float CallFunc_BreakVector2D_Y_38;
    float CallFunc_BreakVector2D_Y_39;
    float CallFunc_BreakVector2D_Y_4;
    float CallFunc_BreakVector2D_Y_40;
    float CallFunc_BreakVector2D_Y_41;
    float CallFunc_BreakVector2D_Y_42;
    float CallFunc_BreakVector2D_Y_43;
    float CallFunc_BreakVector2D_Y_44;
    float CallFunc_BreakVector2D_Y_45;
    float CallFunc_BreakVector2D_Y_46;
    float CallFunc_BreakVector2D_Y_47;
    float CallFunc_BreakVector2D_Y_48;
    float CallFunc_BreakVector2D_Y_49;
    float CallFunc_BreakVector2D_Y_5;
    float CallFunc_BreakVector2D_Y_50;
    float CallFunc_BreakVector2D_Y_51;
    float CallFunc_BreakVector2D_Y_52;
    float CallFunc_BreakVector2D_Y_53;
    float CallFunc_BreakVector2D_Y_54;
    float CallFunc_BreakVector2D_Y_55;
    float CallFunc_BreakVector2D_Y_6;
    float CallFunc_BreakVector2D_Y_7;
    float CallFunc_BreakVector2D_Y_8;
    float CallFunc_BreakVector2D_Y_9;
    float CallFunc_DegAtan2_ReturnValue;
    float CallFunc_DegAtan2_ReturnValue_1;
    float CallFunc_DegAtan2_ReturnValue_2;
    float CallFunc_DegAtan2_ReturnValue_3;
    float CallFunc_DegAtan2_ReturnValue_4;
    float CallFunc_Divide_FloatFloat_ReturnValue_12;
    float CallFunc_Divide_FloatFloat_ReturnValue_13;
    float CallFunc_Divide_FloatFloat_ReturnValue_14;
    float CallFunc_Divide_FloatFloat_ReturnValue_15;
    float CallFunc_Divide_FloatFloat_ReturnValue_18;
    float CallFunc_Divide_FloatFloat_ReturnValue_19;
    float CallFunc_Divide_FloatFloat_ReturnValue_2;
    float CallFunc_Divide_FloatFloat_ReturnValue_20;
    float CallFunc_Divide_FloatFloat_ReturnValue_21;
    float CallFunc_Divide_FloatFloat_ReturnValue_24;
    float CallFunc_Divide_FloatFloat_ReturnValue_25;
    float CallFunc_Divide_FloatFloat_ReturnValue_26;
    float CallFunc_Divide_FloatFloat_ReturnValue_27;
    float CallFunc_Divide_FloatFloat_ReturnValue_3;
    float CallFunc_Divide_FloatFloat_ReturnValue_30;
    float CallFunc_Divide_FloatFloat_ReturnValue_31;
    float CallFunc_Divide_FloatFloat_ReturnValue_33;
    float CallFunc_Divide_FloatFloat_ReturnValue_6;
    float CallFunc_Divide_FloatFloat_ReturnValue_7;
    float CallFunc_Divide_FloatFloat_ReturnValue_8;
    float CallFunc_Divide_FloatFloat_ReturnValue_9;
    bool CallFunc_EqualEqual_ObjectObject_ReturnValue_1;
    float CallFunc_FMax_ReturnValue;
    float CallFunc_FMax_ReturnValue_1;
    float CallFunc_FMax_ReturnValue_10;
    float CallFunc_FMax_ReturnValue_11;
    float CallFunc_FMax_ReturnValue_13;
    float CallFunc_FMax_ReturnValue_14;
    float CallFunc_FMax_ReturnValue_15;
    float CallFunc_FMax_ReturnValue_18;
    float CallFunc_FMax_ReturnValue_19;
    float CallFunc_FMax_ReturnValue_20;
    float CallFunc_FMax_ReturnValue_21;
    float CallFunc_FMax_ReturnValue_23;
    float CallFunc_FMax_ReturnValue_24;
    float CallFunc_FMax_ReturnValue_25;
    float CallFunc_FMax_ReturnValue_3;
    float CallFunc_FMax_ReturnValue_4;
    float CallFunc_FMax_ReturnValue_5;
    float CallFunc_FMax_ReturnValue_8;
    float CallFunc_FMax_ReturnValue_9;
    FVector2D CallFunc_GetLocalSize_ReturnValue;
    APlayerController* CallFunc_GetOwningPlayer_ReturnValue;
    APlayerController* CallFunc_GetOwningPlayer_ReturnValue_1;
    APlayerController* CallFunc_GetOwningPlayer_ReturnValue_2;
    bool CallFunc_GreaterEqual_FloatFloat_ReturnValue;
    bool CallFunc_Greater_FloatFloat_ReturnValue_12;
    bool CallFunc_Greater_FloatFloat_ReturnValue_15;
    bool CallFunc_Greater_FloatFloat_ReturnValue_3;
    bool CallFunc_Greater_FloatFloat_ReturnValue_6;
    bool CallFunc_Greater_FloatFloat_ReturnValue_9;
    bool CallFunc_IsValid_ReturnValue_1;
    bool CallFunc_IsValid_ReturnValue_2;
    bool CallFunc_Less_FloatFloat_ReturnValue;
    FVector2D CallFunc_MakeVector2D_ReturnValue_13;
    FVector2D CallFunc_MakeVector2D_ReturnValue_14;
    FVector2D CallFunc_MakeVector2D_ReturnValue_18;
    FVector2D CallFunc_MakeVector2D_ReturnValue_19;
    FVector2D CallFunc_MakeVector2D_ReturnValue_23;
    FVector2D CallFunc_MakeVector2D_ReturnValue_24;
    FVector2D CallFunc_MakeVector2D_ReturnValue_28;
    FVector2D CallFunc_MakeVector2D_ReturnValue_29;
    FVector2D CallFunc_MakeVector2D_ReturnValue_30;
    FVector2D CallFunc_MakeVector2D_ReturnValue_31;
    FVector2D CallFunc_MakeVector2D_ReturnValue_8;
    FVector2D CallFunc_MakeVector2D_ReturnValue_9;
    float CallFunc_Multiply_FloatFloat_ReturnValue_103;
    float CallFunc_Multiply_FloatFloat_ReturnValue_104;
    float CallFunc_Multiply_FloatFloat_ReturnValue_105;
    float CallFunc_Multiply_FloatFloat_ReturnValue_115;
    float CallFunc_Multiply_FloatFloat_ReturnValue_118;
    float CallFunc_Multiply_FloatFloat_ReturnValue_16;
    float CallFunc_Multiply_FloatFloat_ReturnValue_17;
    float CallFunc_Multiply_FloatFloat_ReturnValue_18;
    float CallFunc_Multiply_FloatFloat_ReturnValue_36;
    float CallFunc_Multiply_FloatFloat_ReturnValue_37;
    float CallFunc_Multiply_FloatFloat_ReturnValue_38;
    float CallFunc_Multiply_FloatFloat_ReturnValue_39;
    float CallFunc_Multiply_FloatFloat_ReturnValue_40;
    float CallFunc_Multiply_FloatFloat_ReturnValue_47;
    float CallFunc_Multiply_FloatFloat_ReturnValue_48;
    float CallFunc_Multiply_FloatFloat_ReturnValue_60;
    float CallFunc_Multiply_FloatFloat_ReturnValue_61;
    float CallFunc_Multiply_FloatFloat_ReturnValue_62;
    float CallFunc_Multiply_FloatFloat_ReturnValue_69;
    float CallFunc_Multiply_FloatFloat_ReturnValue_70;
    float CallFunc_Multiply_FloatFloat_ReturnValue_81;
    float CallFunc_Multiply_FloatFloat_ReturnValue_82;
    float CallFunc_Multiply_FloatFloat_ReturnValue_83;
    float CallFunc_Multiply_FloatFloat_ReturnValue_84;
    float CallFunc_Multiply_FloatFloat_ReturnValue_85;
    FVector2D CallFunc_Multiply_Vector2DFloat_ReturnValue_14;
    FVector2D CallFunc_Multiply_Vector2DFloat_ReturnValue_19;
    FVector2D CallFunc_Multiply_Vector2DFloat_ReturnValue_24;
    FVector2D CallFunc_Multiply_Vector2DFloat_ReturnValue_4;
    FVector2D CallFunc_Multiply_Vector2DFloat_ReturnValue_9;
    bool CallFunc_ProjectWorldLocationToWidgetPosition_ReturnValue;
    bool CallFunc_ProjectWorldLocationToWidgetPosition_ReturnValue_2;
    FVector2D CallFunc_ProjectWorldLocationToWidgetPosition_ScreenPosition;
    FVector2D CallFunc_ProjectWorldLocationToWidgetPosition_ScreenPosition_1;
    FVector2D CallFunc_ProjectWorldLocationToWidgetPosition_ScreenPosition_2;
    float CallFunc_SelectFloat_ReturnValue_2;
    float CallFunc_SelectFloat_ReturnValue_4;
    float CallFunc_Subtract_FloatFloat_ReturnValue_17;
    float CallFunc_Subtract_FloatFloat_ReturnValue_18;
    float CallFunc_Subtract_FloatFloat_ReturnValue_5;
    float CallFunc_Subtract_FloatFloat_ReturnValue_6;
    APlayerCharacter* K2Node_DynamicCast_AsPlayer_Character;
    bool K2Node_DynamicCast_bSuccess;
    FWidgetTransform K2Node_MakeStruct_WidgetTransform;
    FWidgetTransform K2Node_MakeStruct_WidgetTransform_1;
    FWidgetTransform K2Node_MakeStruct_WidgetTransform_10;
    FWidgetTransform K2Node_MakeStruct_WidgetTransform_11;
    FWidgetTransform K2Node_MakeStruct_WidgetTransform_2;
    FWidgetTransform K2Node_MakeStruct_WidgetTransform_3;
    FWidgetTransform K2Node_MakeStruct_WidgetTransform_4;
    FWidgetTransform K2Node_MakeStruct_WidgetTransform_5;
    FWidgetTransform K2Node_MakeStruct_WidgetTransform_6;
    FWidgetTransform K2Node_MakeStruct_WidgetTransform_7;
    FWidgetTransform K2Node_MakeStruct_WidgetTransform_8;
    FWidgetTransform K2Node_MakeStruct_WidgetTransform_9;
    Dt = UKismetMathLibrary::FMin(InDeltaTime, 0.05f);
    Clock = UKismetMathLibrary::Add_FloatFloat(Clock, Dt);
    Hit = nullptr;
    CallFunc_BooleanAND_ReturnValue = UKismetMathLibrary::BooleanAND(On, UKismetSystemLibrary::IsValid(Pointer));
    if (CallFunc_BooleanAND_ReturnValue) {
        CallFunc_Less_FloatFloat_ReturnValue = UKismetMathLibrary::Less_FloatFloat(Pointer->LookAtDistance, 4000.0f);
        if (CallFunc_Less_FloatFloat_ReturnValue) {
            UGameplayStatics::BreakHitResult(Pointer->LookAtHit, CallFunc_BreakHitResult_bBlockingHit, CallFunc_BreakHitResult_bInitialOverlap, CallFunc_BreakHitResult_Time, CallFunc_BreakHitResult_Distance, CallFunc_BreakHitResult_Location, CallFunc_BreakHitResult_ImpactPoint, CallFunc_BreakHitResult_Normal, CallFunc_BreakHitResult_ImpactNormal, CallFunc_BreakHitResult_PhysMat, CallFunc_BreakHitResult_HitActor, CallFunc_BreakHitResult_HitComponent, CallFunc_BreakHitResult_HitBoneName, CallFunc_BreakHitResult_HitItem, CallFunc_BreakHitResult_ElementIndex, CallFunc_BreakHitResult_FaceIndex, CallFunc_BreakHitResult_TraceStart, CallFunc_BreakHitResult_TraceEnd);
            K2Node_DynamicCast_AsPlayer_Character = Cast<APlayerCharacter>(CallFunc_BreakHitResult_HitActor);
            K2Node_DynamicCast_bSuccess = K2Node_DynamicCast_AsPlayer_Character != nullptr;
            if (K2Node_DynamicCast_bSuccess) {
                Hit = K2Node_DynamicCast_AsPlayer_Character;
            }
        }
    }
    CallFunc_IsValid_ReturnValue_1 = UKismetSystemLibrary::IsValid(Hit);
    if (CallFunc_IsValid_ReturnValue_1) {
        CallFunc_BooleanAND_ReturnValue_1 = Locked && UKismetMathLibrary::EqualEqual_ObjectObject(Hit, Target);
        if (CallFunc_BooleanAND_ReturnValue_1) {
            LostT = 0.0f;
            Cand = Target;
            CandT = 0.0f;
            goto L_02D7;
        } else {
            CallFunc_EqualEqual_ObjectObject_ReturnValue_1 = UKismetMathLibrary::EqualEqual_ObjectObject(Hit, Cand);
            if (CallFunc_EqualEqual_ObjectObject_ReturnValue_1) {
                CandT = UKismetMathLibrary::Add_FloatFloat(CandT, Dt);
                CallFunc_GreaterEqual_FloatFloat_ReturnValue = UKismetMathLibrary::GreaterEqual_FloatFloat(CandT, 0.14f);
                if (CallFunc_GreaterEqual_FloatFloat_ReturnValue) {
                    Lock();
                    goto L_02D7;
                }
            } else {
                Cand = Hit;
                CandT = 0.0f;
            }
        }
    } else {
        Cand = nullptr;
        CandT = 0.0f;
    }
    LostT = UKismetMathLibrary::Add_FloatFloat(LostT, Dt);
  L_02D7:
    CallFunc_BooleanAND_ReturnValue_2 = Locked && UKismetMathLibrary::Greater_FloatFloat(LostT, 0.45f);
    if (CallFunc_BooleanAND_ReturnValue_2) {
        Locked = false;
    }
    if (Locked) {
        Age = UKismetMathLibrary::Add_FloatFloat(Age, Dt);
    }
    CallFunc_IsValid_ReturnValue_2 = UKismetSystemLibrary::IsValid(Target);
    if (CallFunc_IsValid_ReturnValue_2) {
        Anchor = Target->K2_GetActorLocation() + UKismetMathLibrary::MakeVector(0.0f, 0.0f, 15.0f);
        CallFunc_GetLocalSize_ReturnValue = USlateBlueprintLibrary::GetLocalSize(MyGeometry);
        UKismetMathLibrary::BreakVector2D(CallFunc_GetLocalSize_ReturnValue, CallFunc_BreakVector2D_X_3, CallFunc_BreakVector2D_Y_3);
        ViewW = CallFunc_BreakVector2D_X_3;
        CallFunc_GetLocalSize_ReturnValue = USlateBlueprintLibrary::GetLocalSize(MyGeometry);
        UKismetMathLibrary::BreakVector2D(CallFunc_GetLocalSize_ReturnValue, CallFunc_BreakVector2D_X_2, CallFunc_BreakVector2D_Y_2);
        ViewH = CallFunc_BreakVector2D_Y_2;
        CallFunc_GetOwningPlayer_ReturnValue_2 = this->GetOwningPlayer();
        AOk = UWidgetLayoutLibrary::ProjectWorldLocationToWidgetPosition(CallFunc_GetOwningPlayer_ReturnValue_2, Anchor, CallFunc_ProjectWorldLocationToWidgetPosition_ScreenPosition_1, false);
        CallFunc_GetOwningPlayer_ReturnValue_1 = this->GetOwningPlayer();
        CallFunc_ProjectWorldLocationToWidgetPosition_ReturnValue_2 = UWidgetLayoutLibrary::ProjectWorldLocationToWidgetPosition(CallFunc_GetOwningPlayer_ReturnValue_1, Anchor, CallFunc_ProjectWorldLocationToWidgetPosition_ScreenPosition_2, false);
        A = CallFunc_ProjectWorldLocationToWidgetPosition_ScreenPosition_2;
        CallFunc_GetOwningPlayer_ReturnValue = this->GetOwningPlayer();
        CallFunc_ProjectWorldLocationToWidgetPosition_ReturnValue = UWidgetLayoutLibrary::ProjectWorldLocationToWidgetPosition(CallFunc_GetOwningPlayer_ReturnValue, Anchor + UKismetMathLibrary::MakeVector(0.0f, 0.0f, 100.0f), CallFunc_ProjectWorldLocationToWidgetPosition_ScreenPosition, false);
        Unit = UKismetMathLibrary::VSize2D(CallFunc_ProjectWorldLocationToWidgetPosition_ScreenPosition - A);
        Sc = UKismetMathLibrary::FClamp(UKismetMathLibrary::Divide_FloatFloat(Unit, 160.0f), 0.6f, 1.2f);
        ISc = UKismetMathLibrary::FClamp(UKismetMathLibrary::Divide_FloatFloat(Unit, 160.0f), 0.8f, 1.0f);
        TSide = UKismetMathLibrary::FMin(UKismetMathLibrary::Multiply_FloatFloat(Unit, 0.45f), 380.0f);
        THexH = UKismetMathLibrary::Multiply_FloatFloat(Sc, 22.0f);
        if (AOk) {
            if (Snap) {
                Snap = false;
                Pos0 = A;
                Vel0 = UKismetMathLibrary::MakeVector2D(0.0f, 0.0f);
                Alpha0 = 0.0f;
                Pos1 = A;
                Vel1 = UKismetMathLibrary::MakeVector2D(0.0f, 0.0f);
                Alpha1 = 0.0f;
                Pos2 = A;
                Vel2 = UKismetMathLibrary::MakeVector2D(0.0f, 0.0f);
                Alpha2 = 0.0f;
                Pos3 = A;
                Vel3 = UKismetMathLibrary::MakeVector2D(0.0f, 0.0f);
                Alpha3 = 0.0f;
                Pos4 = A;
                Vel4 = UKismetMathLibrary::MakeVector2D(0.0f, 0.0f);
                Alpha4 = 0.0f;
            }
            CallFunc_BooleanOR_ReturnValue = Locked && Show0 || UKismetMathLibrary::Greater_FloatFloat(Alpha0, 0.004f);
            if (CallFunc_BooleanOR_ReturnValue) {
                TSize = Item0->GetDesiredSize();
                UKismetMathLibrary::BreakVector2D(TSize, CallFunc_BreakVector2D_X, CallFunc_BreakVector2D_Y);
                TW = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_BreakVector2D_X, 0.5f);
                UKismetMathLibrary::BreakVector2D(TSize, CallFunc_BreakVector2D_X_1, CallFunc_BreakVector2D_Y_1);
                TH = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_BreakVector2D_Y_1, 0.5f);
                TAct = Locked && (Show0 && UKismetMathLibrary::GreaterEqual_FloatFloat(Age, 0.06f));
                if (TAct) {
                    TGoal = A + UKismetMathLibrary::MakeVector2D(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(-1.0f, UKismetMathLibrary::Add_FloatFloat(TSide, UKismetMathLibrary::Multiply_FloatFloat(ISc, UKismetMathLibrary::Add_FloatFloat(84.0f, TW)))), UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Sin(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(Clock, 1.1f), 0.0f)), UKismetMathLibrary::Multiply_FloatFloat(ISc, 1.5f))), UKismetMathLibrary::Add_FloatFloat(0.0f, UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Sin(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(Clock, 1.6f), 0.0f)), UKismetMathLibrary::Multiply_FloatFloat(ISc, 2.5f))));
                    TAlpha = UKismetMathLibrary::SelectFloat(0.4f, 1.0f, UKismetMathLibrary::Greater_FloatFloat(LostT, 0.06f));
                } else {
                    TGoal = A;
                    TAlpha = 0.0f;
                }
                Vel0 = Vel0 + ((TGoal - Pos0) * 95.0f - Vel0 * 13.0f) * Dt;
                Pos0 = Pos0 + Vel0 * Dt;
                Alpha0 = UKismetMathLibrary::FInterpTo(Alpha0, TAlpha, Dt, 12.0f);
                TSc = UKismetMathLibrary::Multiply_FloatFloat(ISc, UKismetMathLibrary::Add_FloatFloat(0.85f, UKismetMathLibrary::Multiply_FloatFloat(Alpha0, 0.15f)));
                CallFunc_Add_FloatFloat_ReturnValue_11 = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TW), 6.0f);
                CallFunc_Add_FloatFloat_ReturnValue_12 = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TH), 6.0f);
                UKismetMathLibrary::BreakVector2D(Pos0, CallFunc_BreakVector2D_X_4, CallFunc_BreakVector2D_Y_4);
                CallFunc_FMax_ReturnValue = UKismetMathLibrary::FMax(CallFunc_Add_FloatFloat_ReturnValue_12, UKismetMathLibrary::Subtract_FloatFloat(ViewH, CallFunc_Add_FloatFloat_ReturnValue_12));
                CallFunc_FMax_ReturnValue_1 = UKismetMathLibrary::FMax(CallFunc_Add_FloatFloat_ReturnValue_11, UKismetMathLibrary::Subtract_FloatFloat(ViewW, CallFunc_Add_FloatFloat_ReturnValue_11));
                UKismetMathLibrary::BreakVector2D(Pos0, CallFunc_BreakVector2D_X_5, CallFunc_BreakVector2D_Y_5);
                TPos = UKismetMathLibrary::MakeVector2D(UKismetMathLibrary::FClamp(CallFunc_BreakVector2D_X_4, CallFunc_Add_FloatFloat_ReturnValue_11, CallFunc_FMax_ReturnValue_1), UKismetMathLibrary::FClamp(CallFunc_BreakVector2D_Y_5, CallFunc_Add_FloatFloat_ReturnValue_12, CallFunc_FMax_ReturnValue));
                CallFunc_MakeVector2D_ReturnValue_8 = UKismetMathLibrary::MakeVector2D(TSc, TSc);
                K2Node_MakeStruct_WidgetTransform.Translation = TPos;
                K2Node_MakeStruct_WidgetTransform.Scale = CallFunc_MakeVector2D_ReturnValue_8;
                K2Node_MakeStruct_WidgetTransform.Shear = FVector2D(0.0f, 0.0f);
                K2Node_MakeStruct_WidgetTransform.Angle = 0.0f;
                Item0->SetRenderTransform(K2Node_MakeStruct_WidgetTransform);
                Item0->SetRenderOpacity(Alpha0);
                CallFunc_Multiply_FloatFloat_ReturnValue_16 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TH);
                UKismetMathLibrary::BreakVector2D(TPos, CallFunc_BreakVector2D_X_6, CallFunc_BreakVector2D_Y_6);
                Top0 = UKismetMathLibrary::Subtract_FloatFloat(CallFunc_BreakVector2D_Y_6, CallFunc_Multiply_FloatFloat_ReturnValue_16);
                CallFunc_Multiply_FloatFloat_ReturnValue_16 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TH);
                UKismetMathLibrary::BreakVector2D(TPos, CallFunc_BreakVector2D_X_7, CallFunc_BreakVector2D_Y_7);
                Bot0 = UKismetMathLibrary::Add_FloatFloat(CallFunc_BreakVector2D_Y_7, CallFunc_Multiply_FloatFloat_ReturnValue_16);
                Drawn0 = true;
                TD = A - TPos;
                TLen = UKismetMathLibrary::FMax(UKismetMathLibrary::VSize2D(TD), 1.0f);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_8, CallFunc_BreakVector2D_Y_8);
                CallFunc_Abs_ReturnValue = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_X_8);
                CallFunc_Divide_FloatFloat_ReturnValue_2 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue, TLen);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_9, CallFunc_BreakVector2D_Y_9);
                CallFunc_FMax_ReturnValue_3 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_2, 0.001f);
                CallFunc_Abs_ReturnValue_1 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_Y_9);
                CallFunc_Divide_FloatFloat_ReturnValue_3 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_1, TLen);
                CallFunc_Multiply_FloatFloat_ReturnValue_18 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TW);
                CallFunc_FMax_ReturnValue_4 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_3, 0.001f);
                TEdge = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::FMin(UKismetMathLibrary::Divide_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_18, CallFunc_FMax_ReturnValue_3), UKismetMathLibrary::Divide_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TH), CallFunc_FMax_ReturnValue_4)), 5.0f);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_8, CallFunc_BreakVector2D_Y_8);
                CallFunc_Abs_ReturnValue = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_X_8);
                CallFunc_Divide_FloatFloat_ReturnValue_2 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue, TLen);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_9, CallFunc_BreakVector2D_Y_9);
                CallFunc_FMax_ReturnValue_3 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_2, 0.001f);
                CallFunc_Abs_ReturnValue_1 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_Y_9);
                CallFunc_Multiply_FloatFloat_ReturnValue_17 = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_FMax_ReturnValue_3, 33.0f);
                CallFunc_Divide_FloatFloat_ReturnValue_3 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_1, TLen);
                CallFunc_FMax_ReturnValue_4 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_3, 0.001f);
                TL = UKismetMathLibrary::Subtract_FloatFloat(UKismetMathLibrary::Subtract_FloatFloat(TLen, TEdge), UKismetMathLibrary::Multiply_FloatFloat(Sc, UKismetMathLibrary::Add_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_17, UKismetMathLibrary::Multiply_FloatFloat(CallFunc_FMax_ReturnValue_4, 22.0f))));
                CallFunc_Greater_FloatFloat_ReturnValue_3 = UKismetMathLibrary::Greater_FloatFloat(TL, 4.0f);
                if (CallFunc_Greater_FloatFloat_ReturnValue_3) {
                    CallFunc_Divide_FloatFloat_ReturnValue_6 = UKismetMathLibrary::Divide_FloatFloat(TEdge, TLen);
                    CallFunc_Divide_FloatFloat_ReturnValue_7 = UKismetMathLibrary::Divide_FloatFloat(TL, 100.0f);
                    CallFunc_Multiply_Vector2DFloat_ReturnValue_4 = TD * CallFunc_Divide_FloatFloat_ReturnValue_6;
                    CallFunc_MakeVector2D_ReturnValue_9 = UKismetMathLibrary::MakeVector2D(CallFunc_Divide_FloatFloat_ReturnValue_7, 1.0f);
                    CallFunc_Add_Vector2DVector2D_ReturnValue_3 = TPos + CallFunc_Multiply_Vector2DFloat_ReturnValue_4;
                    UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_10, CallFunc_BreakVector2D_Y_10);
                    UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_11, CallFunc_BreakVector2D_Y_11);
                    CallFunc_DegAtan2_ReturnValue = UKismetMathLibrary::DegAtan2(CallFunc_BreakVector2D_Y_10, CallFunc_BreakVector2D_X_11);
                    K2Node_MakeStruct_WidgetTransform_1.Translation = CallFunc_Add_Vector2DVector2D_ReturnValue_3;
                    K2Node_MakeStruct_WidgetTransform_1.Scale = CallFunc_MakeVector2D_ReturnValue_9;
                    K2Node_MakeStruct_WidgetTransform_1.Shear = FVector2D(0.0f, 0.0f);
                    K2Node_MakeStruct_WidgetTransform_1.Angle = CallFunc_DegAtan2_ReturnValue;
                    Line0->SetRenderTransform(K2Node_MakeStruct_WidgetTransform_1);
                    Line0->SetRenderOpacity(UKismetMathLibrary::Multiply_FloatFloat(Alpha0, 0.7f));
                } else {
                    Line0->SetRenderOpacity(0.0f);
                }
            } else if (Drawn0) {
                Item0->SetRenderOpacity(0.0f);
                Line0->SetRenderOpacity(0.0f);
                Pos0 = A;
                Vel0 = UKismetMathLibrary::MakeVector2D(0.0f, 0.0f);
                Alpha0 = 0.0f;
                Drawn0 = false;
            }
            CallFunc_BooleanOR_ReturnValue_1 = Locked && Show1 || UKismetMathLibrary::Greater_FloatFloat(Alpha1, 0.004f);
            if (CallFunc_BooleanOR_ReturnValue_1) {
                TSize = Item1->GetDesiredSize();
                UKismetMathLibrary::BreakVector2D(TSize, CallFunc_BreakVector2D_X_12, CallFunc_BreakVector2D_Y_12);
                TW = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_BreakVector2D_X_12, 0.5f);
                UKismetMathLibrary::BreakVector2D(TSize, CallFunc_BreakVector2D_X_13, CallFunc_BreakVector2D_Y_13);
                TH = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_BreakVector2D_Y_13, 0.5f);
                TAct = Locked && (Show1 && UKismetMathLibrary::GreaterEqual_FloatFloat(Age, 0.09f));
                if (TAct) {
                    TGoal = A + UKismetMathLibrary::MakeVector2D(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(1.0f, UKismetMathLibrary::Add_FloatFloat(TSide, UKismetMathLibrary::Multiply_FloatFloat(ISc, UKismetMathLibrary::Add_FloatFloat(84.0f, TW)))), UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Sin(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(Clock, 1.1f), 1.7f)), UKismetMathLibrary::Multiply_FloatFloat(ISc, 1.5f))), UKismetMathLibrary::Add_FloatFloat(0.0f, UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Sin(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(Clock, 1.6f), 2.21f)), UKismetMathLibrary::Multiply_FloatFloat(ISc, 2.5f))));
                    TAlpha = UKismetMathLibrary::SelectFloat(0.4f, 1.0f, UKismetMathLibrary::Greater_FloatFloat(LostT, 0.06f));
                } else {
                    TGoal = A;
                    TAlpha = 0.0f;
                }
                Vel1 = Vel1 + ((TGoal - Pos1) * 95.0f - Vel1 * 13.0f) * Dt;
                Pos1 = Pos1 + Vel1 * Dt;
                Alpha1 = UKismetMathLibrary::FInterpTo(Alpha1, TAlpha, Dt, 12.0f);
                TSc = UKismetMathLibrary::Multiply_FloatFloat(ISc, UKismetMathLibrary::Add_FloatFloat(0.85f, UKismetMathLibrary::Multiply_FloatFloat(Alpha1, 0.15f)));
                CallFunc_Add_FloatFloat_ReturnValue_23 = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TW), 6.0f);
                CallFunc_Multiply_FloatFloat_ReturnValue_36 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TH);
                CallFunc_Multiply_FloatFloat_ReturnValue_37 = UKismetMathLibrary::Multiply_FloatFloat(ViewH, 0.6f);
                CallFunc_Add_FloatFloat_ReturnValue_24 = UKismetMathLibrary::Add_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_36, 6.0f);
                CallFunc_Subtract_FloatFloat_ReturnValue_5 = UKismetMathLibrary::Subtract_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_37, CallFunc_Add_FloatFloat_ReturnValue_24);
                UKismetMathLibrary::BreakVector2D(Pos1, CallFunc_BreakVector2D_X_14, CallFunc_BreakVector2D_Y_14);
                CallFunc_FMax_ReturnValue_5 = UKismetMathLibrary::FMax(CallFunc_Add_FloatFloat_ReturnValue_24, CallFunc_Subtract_FloatFloat_ReturnValue_5);
                CallFunc_Subtract_FloatFloat_ReturnValue_6 = UKismetMathLibrary::Subtract_FloatFloat(ViewW, CallFunc_Add_FloatFloat_ReturnValue_23);
                UKismetMathLibrary::BreakVector2D(Pos1, CallFunc_BreakVector2D_X_15, CallFunc_BreakVector2D_Y_15);
                TPos = UKismetMathLibrary::MakeVector2D(UKismetMathLibrary::FClamp(CallFunc_BreakVector2D_X_14, CallFunc_Add_FloatFloat_ReturnValue_23, UKismetMathLibrary::FMax(CallFunc_Add_FloatFloat_ReturnValue_23, CallFunc_Subtract_FloatFloat_ReturnValue_6)), UKismetMathLibrary::FClamp(CallFunc_BreakVector2D_Y_15, CallFunc_Add_FloatFloat_ReturnValue_24, CallFunc_FMax_ReturnValue_5));
                CallFunc_MakeVector2D_ReturnValue_13 = UKismetMathLibrary::MakeVector2D(TSc, TSc);
                K2Node_MakeStruct_WidgetTransform_2.Translation = TPos;
                K2Node_MakeStruct_WidgetTransform_2.Scale = CallFunc_MakeVector2D_ReturnValue_13;
                K2Node_MakeStruct_WidgetTransform_2.Shear = FVector2D(0.0f, 0.0f);
                K2Node_MakeStruct_WidgetTransform_2.Angle = 0.0f;
                Item1->SetRenderTransform(K2Node_MakeStruct_WidgetTransform_2);
                Item1->SetRenderOpacity(Alpha1);
                CallFunc_Multiply_FloatFloat_ReturnValue_38 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TH);
                UKismetMathLibrary::BreakVector2D(TPos, CallFunc_BreakVector2D_X_16, CallFunc_BreakVector2D_Y_16);
                Top1 = UKismetMathLibrary::Subtract_FloatFloat(CallFunc_BreakVector2D_Y_16, CallFunc_Multiply_FloatFloat_ReturnValue_38);
                CallFunc_Multiply_FloatFloat_ReturnValue_38 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TH);
                UKismetMathLibrary::BreakVector2D(TPos, CallFunc_BreakVector2D_X_17, CallFunc_BreakVector2D_Y_17);
                Bot1 = UKismetMathLibrary::Add_FloatFloat(CallFunc_BreakVector2D_Y_17, CallFunc_Multiply_FloatFloat_ReturnValue_38);
                Drawn1 = true;
                TD = A - TPos;
                TLen = UKismetMathLibrary::FMax(UKismetMathLibrary::VSize2D(TD), 1.0f);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_18, CallFunc_BreakVector2D_Y_18);
                CallFunc_Abs_ReturnValue_2 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_X_18);
                CallFunc_Divide_FloatFloat_ReturnValue_8 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_2, TLen);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_19, CallFunc_BreakVector2D_Y_19);
                CallFunc_FMax_ReturnValue_8 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_8, 0.001f);
                CallFunc_Abs_ReturnValue_3 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_Y_19);
                CallFunc_Divide_FloatFloat_ReturnValue_9 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_3, TLen);
                CallFunc_Multiply_FloatFloat_ReturnValue_40 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TW);
                CallFunc_FMax_ReturnValue_9 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_9, 0.001f);
                TEdge = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::FMin(UKismetMathLibrary::Divide_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_40, CallFunc_FMax_ReturnValue_8), UKismetMathLibrary::Divide_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TH), CallFunc_FMax_ReturnValue_9)), 5.0f);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_18, CallFunc_BreakVector2D_Y_18);
                CallFunc_Abs_ReturnValue_2 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_X_18);
                CallFunc_Divide_FloatFloat_ReturnValue_8 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_2, TLen);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_19, CallFunc_BreakVector2D_Y_19);
                CallFunc_FMax_ReturnValue_8 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_8, 0.001f);
                CallFunc_Abs_ReturnValue_3 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_Y_19);
                CallFunc_Multiply_FloatFloat_ReturnValue_39 = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_FMax_ReturnValue_8, 33.0f);
                CallFunc_Divide_FloatFloat_ReturnValue_9 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_3, TLen);
                CallFunc_FMax_ReturnValue_9 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_9, 0.001f);
                TL = UKismetMathLibrary::Subtract_FloatFloat(UKismetMathLibrary::Subtract_FloatFloat(TLen, TEdge), UKismetMathLibrary::Multiply_FloatFloat(Sc, UKismetMathLibrary::Add_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_39, UKismetMathLibrary::Multiply_FloatFloat(CallFunc_FMax_ReturnValue_9, 22.0f))));
                CallFunc_Greater_FloatFloat_ReturnValue_6 = UKismetMathLibrary::Greater_FloatFloat(TL, 4.0f);
                if (CallFunc_Greater_FloatFloat_ReturnValue_6) {
                    CallFunc_Divide_FloatFloat_ReturnValue_12 = UKismetMathLibrary::Divide_FloatFloat(TEdge, TLen);
                    CallFunc_Divide_FloatFloat_ReturnValue_13 = UKismetMathLibrary::Divide_FloatFloat(TL, 100.0f);
                    CallFunc_Multiply_Vector2DFloat_ReturnValue_9 = TD * CallFunc_Divide_FloatFloat_ReturnValue_12;
                    CallFunc_MakeVector2D_ReturnValue_14 = UKismetMathLibrary::MakeVector2D(CallFunc_Divide_FloatFloat_ReturnValue_13, 1.0f);
                    CallFunc_Add_Vector2DVector2D_ReturnValue_7 = TPos + CallFunc_Multiply_Vector2DFloat_ReturnValue_9;
                    UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_20, CallFunc_BreakVector2D_Y_20);
                    UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_21, CallFunc_BreakVector2D_Y_21);
                    CallFunc_DegAtan2_ReturnValue_1 = UKismetMathLibrary::DegAtan2(CallFunc_BreakVector2D_Y_20, CallFunc_BreakVector2D_X_21);
                    K2Node_MakeStruct_WidgetTransform_3.Translation = CallFunc_Add_Vector2DVector2D_ReturnValue_7;
                    K2Node_MakeStruct_WidgetTransform_3.Scale = CallFunc_MakeVector2D_ReturnValue_14;
                    K2Node_MakeStruct_WidgetTransform_3.Shear = FVector2D(0.0f, 0.0f);
                    K2Node_MakeStruct_WidgetTransform_3.Angle = CallFunc_DegAtan2_ReturnValue_1;
                    Line1->SetRenderTransform(K2Node_MakeStruct_WidgetTransform_3);
                    Line1->SetRenderOpacity(UKismetMathLibrary::Multiply_FloatFloat(Alpha1, 0.7f));
                } else {
                    Line1->SetRenderOpacity(0.0f);
                }
            } else if (Drawn1) {
                Item1->SetRenderOpacity(0.0f);
                Line1->SetRenderOpacity(0.0f);
                Pos1 = A;
                Vel1 = UKismetMathLibrary::MakeVector2D(0.0f, 0.0f);
                Alpha1 = 0.0f;
                Drawn1 = false;
            }
            CallFunc_BooleanOR_ReturnValue_2 = Locked && Show2 || UKismetMathLibrary::Greater_FloatFloat(Alpha2, 0.004f);
            if (CallFunc_BooleanOR_ReturnValue_2) {
                TSize = Item2->GetDesiredSize();
                UKismetMathLibrary::BreakVector2D(TSize, CallFunc_BreakVector2D_X_22, CallFunc_BreakVector2D_Y_22);
                TW = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_BreakVector2D_X_22, 0.5f);
                UKismetMathLibrary::BreakVector2D(TSize, CallFunc_BreakVector2D_X_23, CallFunc_BreakVector2D_Y_23);
                TH = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_BreakVector2D_Y_23, 0.5f);
                TAct = Locked && (Show2 && UKismetMathLibrary::GreaterEqual_FloatFloat(Age, 0.18f));
                if (TAct) {
                    CallFunc_Add_FloatFloat_ReturnValue_28 = UKismetMathLibrary::Add_FloatFloat(84.0f, TW);
                    CallFunc_Add_FloatFloat_ReturnValue_29 = UKismetMathLibrary::Add_FloatFloat(24.0f, TH);
                    UKismetMathLibrary::BreakVector2D(A, CallFunc_BreakVector2D_X_24, CallFunc_BreakVector2D_Y_24);
                    CallFunc_Add_FloatFloat_ReturnValue_30 = UKismetMathLibrary::Add_FloatFloat(CallFunc_BreakVector2D_Y_24, THexH);
                    CallFunc_Multiply_FloatFloat_ReturnValue_47 = UKismetMathLibrary::Multiply_FloatFloat(ISc, CallFunc_Add_FloatFloat_ReturnValue_28);
                    CallFunc_SelectFloat_ReturnValue_2 = UKismetMathLibrary::SelectFloat(Bot0, CallFunc_Add_FloatFloat_ReturnValue_30, Drawn0);
                    CallFunc_Multiply_FloatFloat_ReturnValue_48 = UKismetMathLibrary::Multiply_FloatFloat(-1.0f, UKismetMathLibrary::Add_FloatFloat(TSide, CallFunc_Multiply_FloatFloat_ReturnValue_47));
                    CallFunc_Add_FloatFloat_ReturnValue_32 = UKismetMathLibrary::Add_FloatFloat(CallFunc_SelectFloat_ReturnValue_2, UKismetMathLibrary::Multiply_FloatFloat(ISc, CallFunc_Add_FloatFloat_ReturnValue_29));
                    UKismetMathLibrary::BreakVector2D(A, CallFunc_BreakVector2D_X_25, CallFunc_BreakVector2D_Y_25);
                    TGoal = A + UKismetMathLibrary::MakeVector2D(UKismetMathLibrary::Add_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_48, UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Sin(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(Clock, 1.1f), 5.2f)), UKismetMathLibrary::Multiply_FloatFloat(ISc, 1.5f))), UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Subtract_FloatFloat(CallFunc_Add_FloatFloat_ReturnValue_32, CallFunc_BreakVector2D_Y_25), UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Sin(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(Clock, 1.6f), 6.76f)), UKismetMathLibrary::Multiply_FloatFloat(ISc, 2.5f))));
                    TAlpha = UKismetMathLibrary::SelectFloat(0.4f, 1.0f, UKismetMathLibrary::Greater_FloatFloat(LostT, 0.06f));
                } else {
                    TGoal = A;
                    TAlpha = 0.0f;
                }
                Vel2 = Vel2 + ((TGoal - Pos2) * 95.0f - Vel2 * 13.0f) * Dt;
                Pos2 = Pos2 + Vel2 * Dt;
                Alpha2 = UKismetMathLibrary::FInterpTo(Alpha2, TAlpha, Dt, 12.0f);
                TSc = UKismetMathLibrary::Multiply_FloatFloat(ISc, UKismetMathLibrary::Add_FloatFloat(0.85f, UKismetMathLibrary::Multiply_FloatFloat(Alpha2, 0.15f)));
                CallFunc_Add_FloatFloat_ReturnValue_38 = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TW), 6.0f);
                CallFunc_Add_FloatFloat_ReturnValue_39 = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TH), 6.0f);
                UKismetMathLibrary::BreakVector2D(Pos2, CallFunc_BreakVector2D_X_26, CallFunc_BreakVector2D_Y_26);
                CallFunc_FMax_ReturnValue_10 = UKismetMathLibrary::FMax(CallFunc_Add_FloatFloat_ReturnValue_39, UKismetMathLibrary::Subtract_FloatFloat(ViewH, CallFunc_Add_FloatFloat_ReturnValue_39));
                CallFunc_FMax_ReturnValue_11 = UKismetMathLibrary::FMax(CallFunc_Add_FloatFloat_ReturnValue_38, UKismetMathLibrary::Subtract_FloatFloat(ViewW, CallFunc_Add_FloatFloat_ReturnValue_38));
                UKismetMathLibrary::BreakVector2D(Pos2, CallFunc_BreakVector2D_X_27, CallFunc_BreakVector2D_Y_27);
                TPos = UKismetMathLibrary::MakeVector2D(UKismetMathLibrary::FClamp(CallFunc_BreakVector2D_X_26, CallFunc_Add_FloatFloat_ReturnValue_38, CallFunc_FMax_ReturnValue_11), UKismetMathLibrary::FClamp(CallFunc_BreakVector2D_Y_27, CallFunc_Add_FloatFloat_ReturnValue_39, CallFunc_FMax_ReturnValue_10));
                CallFunc_MakeVector2D_ReturnValue_18 = UKismetMathLibrary::MakeVector2D(TSc, TSc);
                K2Node_MakeStruct_WidgetTransform_4.Translation = TPos;
                K2Node_MakeStruct_WidgetTransform_4.Scale = CallFunc_MakeVector2D_ReturnValue_18;
                K2Node_MakeStruct_WidgetTransform_4.Shear = FVector2D(0.0f, 0.0f);
                K2Node_MakeStruct_WidgetTransform_4.Angle = 0.0f;
                Item2->SetRenderTransform(K2Node_MakeStruct_WidgetTransform_4);
                Item2->SetRenderOpacity(Alpha2);
                CallFunc_Multiply_FloatFloat_ReturnValue_60 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TH);
                UKismetMathLibrary::BreakVector2D(TPos, CallFunc_BreakVector2D_X_28, CallFunc_BreakVector2D_Y_28);
                Top2 = UKismetMathLibrary::Subtract_FloatFloat(CallFunc_BreakVector2D_Y_28, CallFunc_Multiply_FloatFloat_ReturnValue_60);
                CallFunc_Multiply_FloatFloat_ReturnValue_60 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TH);
                UKismetMathLibrary::BreakVector2D(TPos, CallFunc_BreakVector2D_X_29, CallFunc_BreakVector2D_Y_29);
                Bot2 = UKismetMathLibrary::Add_FloatFloat(CallFunc_BreakVector2D_Y_29, CallFunc_Multiply_FloatFloat_ReturnValue_60);
                Drawn2 = true;
                TD = A - TPos;
                TLen = UKismetMathLibrary::FMax(UKismetMathLibrary::VSize2D(TD), 1.0f);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_30, CallFunc_BreakVector2D_Y_30);
                CallFunc_Abs_ReturnValue_4 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_X_30);
                CallFunc_Divide_FloatFloat_ReturnValue_14 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_4, TLen);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_31, CallFunc_BreakVector2D_Y_31);
                CallFunc_FMax_ReturnValue_13 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_14, 0.001f);
                CallFunc_Abs_ReturnValue_5 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_Y_31);
                CallFunc_Divide_FloatFloat_ReturnValue_15 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_5, TLen);
                CallFunc_Multiply_FloatFloat_ReturnValue_62 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TW);
                CallFunc_FMax_ReturnValue_14 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_15, 0.001f);
                TEdge = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::FMin(UKismetMathLibrary::Divide_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_62, CallFunc_FMax_ReturnValue_13), UKismetMathLibrary::Divide_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TH), CallFunc_FMax_ReturnValue_14)), 5.0f);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_30, CallFunc_BreakVector2D_Y_30);
                CallFunc_Abs_ReturnValue_4 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_X_30);
                CallFunc_Divide_FloatFloat_ReturnValue_14 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_4, TLen);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_31, CallFunc_BreakVector2D_Y_31);
                CallFunc_FMax_ReturnValue_13 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_14, 0.001f);
                CallFunc_Abs_ReturnValue_5 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_Y_31);
                CallFunc_Multiply_FloatFloat_ReturnValue_61 = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_FMax_ReturnValue_13, 33.0f);
                CallFunc_Divide_FloatFloat_ReturnValue_15 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_5, TLen);
                CallFunc_FMax_ReturnValue_14 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_15, 0.001f);
                TL = UKismetMathLibrary::Subtract_FloatFloat(UKismetMathLibrary::Subtract_FloatFloat(TLen, TEdge), UKismetMathLibrary::Multiply_FloatFloat(Sc, UKismetMathLibrary::Add_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_61, UKismetMathLibrary::Multiply_FloatFloat(CallFunc_FMax_ReturnValue_14, 22.0f))));
                CallFunc_Greater_FloatFloat_ReturnValue_9 = UKismetMathLibrary::Greater_FloatFloat(TL, 4.0f);
                if (CallFunc_Greater_FloatFloat_ReturnValue_9) {
                    CallFunc_Divide_FloatFloat_ReturnValue_18 = UKismetMathLibrary::Divide_FloatFloat(TEdge, TLen);
                    CallFunc_Divide_FloatFloat_ReturnValue_19 = UKismetMathLibrary::Divide_FloatFloat(TL, 100.0f);
                    CallFunc_Multiply_Vector2DFloat_ReturnValue_14 = TD * CallFunc_Divide_FloatFloat_ReturnValue_18;
                    CallFunc_MakeVector2D_ReturnValue_19 = UKismetMathLibrary::MakeVector2D(CallFunc_Divide_FloatFloat_ReturnValue_19, 1.0f);
                    CallFunc_Add_Vector2DVector2D_ReturnValue_11 = TPos + CallFunc_Multiply_Vector2DFloat_ReturnValue_14;
                    UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_32, CallFunc_BreakVector2D_Y_32);
                    UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_33, CallFunc_BreakVector2D_Y_33);
                    CallFunc_DegAtan2_ReturnValue_2 = UKismetMathLibrary::DegAtan2(CallFunc_BreakVector2D_Y_32, CallFunc_BreakVector2D_X_33);
                    K2Node_MakeStruct_WidgetTransform_5.Translation = CallFunc_Add_Vector2DVector2D_ReturnValue_11;
                    K2Node_MakeStruct_WidgetTransform_5.Scale = CallFunc_MakeVector2D_ReturnValue_19;
                    K2Node_MakeStruct_WidgetTransform_5.Shear = FVector2D(0.0f, 0.0f);
                    K2Node_MakeStruct_WidgetTransform_5.Angle = CallFunc_DegAtan2_ReturnValue_2;
                    Line2->SetRenderTransform(K2Node_MakeStruct_WidgetTransform_5);
                    Line2->SetRenderOpacity(UKismetMathLibrary::Multiply_FloatFloat(Alpha2, 0.7f));
                } else {
                    Line2->SetRenderOpacity(0.0f);
                }
            } else if (Drawn2) {
                Item2->SetRenderOpacity(0.0f);
                Line2->SetRenderOpacity(0.0f);
                Pos2 = A;
                Vel2 = UKismetMathLibrary::MakeVector2D(0.0f, 0.0f);
                Alpha2 = 0.0f;
                Drawn2 = false;
            }
            CallFunc_BooleanOR_ReturnValue_3 = Locked && Show3 || UKismetMathLibrary::Greater_FloatFloat(Alpha3, 0.004f);
            if (CallFunc_BooleanOR_ReturnValue_3) {
                TSize = Item3->GetDesiredSize();
                UKismetMathLibrary::BreakVector2D(TSize, CallFunc_BreakVector2D_X_34, CallFunc_BreakVector2D_Y_34);
                TW = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_BreakVector2D_X_34, 0.5f);
                UKismetMathLibrary::BreakVector2D(TSize, CallFunc_BreakVector2D_X_35, CallFunc_BreakVector2D_Y_35);
                TH = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_BreakVector2D_Y_35, 0.5f);
                TAct = Locked && (Show3 && UKismetMathLibrary::GreaterEqual_FloatFloat(Age, 0.21f));
                if (TAct) {
                    CallFunc_Add_FloatFloat_ReturnValue_43 = UKismetMathLibrary::Add_FloatFloat(84.0f, TW);
                    CallFunc_Add_FloatFloat_ReturnValue_44 = UKismetMathLibrary::Add_FloatFloat(24.0f, TH);
                    UKismetMathLibrary::BreakVector2D(A, CallFunc_BreakVector2D_X_36, CallFunc_BreakVector2D_Y_36);
                    CallFunc_Add_FloatFloat_ReturnValue_45 = UKismetMathLibrary::Add_FloatFloat(CallFunc_BreakVector2D_Y_36, THexH);
                    CallFunc_Multiply_FloatFloat_ReturnValue_69 = UKismetMathLibrary::Multiply_FloatFloat(ISc, CallFunc_Add_FloatFloat_ReturnValue_43);
                    CallFunc_SelectFloat_ReturnValue_4 = UKismetMathLibrary::SelectFloat(Bot1, CallFunc_Add_FloatFloat_ReturnValue_45, Drawn1);
                    CallFunc_Multiply_FloatFloat_ReturnValue_70 = UKismetMathLibrary::Multiply_FloatFloat(1.0f, UKismetMathLibrary::Add_FloatFloat(TSide, CallFunc_Multiply_FloatFloat_ReturnValue_69));
                    CallFunc_Add_FloatFloat_ReturnValue_47 = UKismetMathLibrary::Add_FloatFloat(CallFunc_SelectFloat_ReturnValue_4, UKismetMathLibrary::Multiply_FloatFloat(ISc, CallFunc_Add_FloatFloat_ReturnValue_44));
                    UKismetMathLibrary::BreakVector2D(A, CallFunc_BreakVector2D_X_37, CallFunc_BreakVector2D_Y_37);
                    TGoal = A + UKismetMathLibrary::MakeVector2D(UKismetMathLibrary::Add_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_70, UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Sin(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(Clock, 1.1f), 4.4f)), UKismetMathLibrary::Multiply_FloatFloat(ISc, 1.5f))), UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Subtract_FloatFloat(CallFunc_Add_FloatFloat_ReturnValue_47, CallFunc_BreakVector2D_Y_37), UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Sin(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(Clock, 1.6f), 5.72f)), UKismetMathLibrary::Multiply_FloatFloat(ISc, 2.5f))));
                    TAlpha = UKismetMathLibrary::SelectFloat(0.4f, 1.0f, UKismetMathLibrary::Greater_FloatFloat(LostT, 0.06f));
                } else {
                    TGoal = A;
                    TAlpha = 0.0f;
                }
                Vel3 = Vel3 + ((TGoal - Pos3) * 95.0f - Vel3 * 13.0f) * Dt;
                Pos3 = Pos3 + Vel3 * Dt;
                Alpha3 = UKismetMathLibrary::FInterpTo(Alpha3, TAlpha, Dt, 12.0f);
                TSc = UKismetMathLibrary::Multiply_FloatFloat(ISc, UKismetMathLibrary::Add_FloatFloat(0.85f, UKismetMathLibrary::Multiply_FloatFloat(Alpha3, 0.15f)));
                CallFunc_Add_FloatFloat_ReturnValue_53 = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TW), 6.0f);
                CallFunc_Multiply_FloatFloat_ReturnValue_81 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TH);
                CallFunc_Multiply_FloatFloat_ReturnValue_82 = UKismetMathLibrary::Multiply_FloatFloat(ViewH, 0.6f);
                CallFunc_Add_FloatFloat_ReturnValue_54 = UKismetMathLibrary::Add_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_81, 6.0f);
                CallFunc_Subtract_FloatFloat_ReturnValue_17 = UKismetMathLibrary::Subtract_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_82, CallFunc_Add_FloatFloat_ReturnValue_54);
                UKismetMathLibrary::BreakVector2D(Pos3, CallFunc_BreakVector2D_X_38, CallFunc_BreakVector2D_Y_38);
                CallFunc_FMax_ReturnValue_15 = UKismetMathLibrary::FMax(CallFunc_Add_FloatFloat_ReturnValue_54, CallFunc_Subtract_FloatFloat_ReturnValue_17);
                CallFunc_Subtract_FloatFloat_ReturnValue_18 = UKismetMathLibrary::Subtract_FloatFloat(ViewW, CallFunc_Add_FloatFloat_ReturnValue_53);
                UKismetMathLibrary::BreakVector2D(Pos3, CallFunc_BreakVector2D_X_39, CallFunc_BreakVector2D_Y_39);
                TPos = UKismetMathLibrary::MakeVector2D(UKismetMathLibrary::FClamp(CallFunc_BreakVector2D_X_38, CallFunc_Add_FloatFloat_ReturnValue_53, UKismetMathLibrary::FMax(CallFunc_Add_FloatFloat_ReturnValue_53, CallFunc_Subtract_FloatFloat_ReturnValue_18)), UKismetMathLibrary::FClamp(CallFunc_BreakVector2D_Y_39, CallFunc_Add_FloatFloat_ReturnValue_54, CallFunc_FMax_ReturnValue_15));
                CallFunc_MakeVector2D_ReturnValue_23 = UKismetMathLibrary::MakeVector2D(TSc, TSc);
                K2Node_MakeStruct_WidgetTransform_6.Translation = TPos;
                K2Node_MakeStruct_WidgetTransform_6.Scale = CallFunc_MakeVector2D_ReturnValue_23;
                K2Node_MakeStruct_WidgetTransform_6.Shear = FVector2D(0.0f, 0.0f);
                K2Node_MakeStruct_WidgetTransform_6.Angle = 0.0f;
                Item3->SetRenderTransform(K2Node_MakeStruct_WidgetTransform_6);
                Item3->SetRenderOpacity(Alpha3);
                CallFunc_Multiply_FloatFloat_ReturnValue_83 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TH);
                UKismetMathLibrary::BreakVector2D(TPos, CallFunc_BreakVector2D_X_40, CallFunc_BreakVector2D_Y_40);
                Top3 = UKismetMathLibrary::Subtract_FloatFloat(CallFunc_BreakVector2D_Y_40, CallFunc_Multiply_FloatFloat_ReturnValue_83);
                CallFunc_Multiply_FloatFloat_ReturnValue_83 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TH);
                UKismetMathLibrary::BreakVector2D(TPos, CallFunc_BreakVector2D_X_41, CallFunc_BreakVector2D_Y_41);
                Bot3 = UKismetMathLibrary::Add_FloatFloat(CallFunc_BreakVector2D_Y_41, CallFunc_Multiply_FloatFloat_ReturnValue_83);
                Drawn3 = true;
                TD = A - TPos;
                TLen = UKismetMathLibrary::FMax(UKismetMathLibrary::VSize2D(TD), 1.0f);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_42, CallFunc_BreakVector2D_Y_42);
                CallFunc_Abs_ReturnValue_6 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_X_42);
                CallFunc_Divide_FloatFloat_ReturnValue_20 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_6, TLen);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_43, CallFunc_BreakVector2D_Y_43);
                CallFunc_FMax_ReturnValue_18 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_20, 0.001f);
                CallFunc_Abs_ReturnValue_7 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_Y_43);
                CallFunc_Divide_FloatFloat_ReturnValue_21 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_7, TLen);
                CallFunc_Multiply_FloatFloat_ReturnValue_85 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TW);
                CallFunc_FMax_ReturnValue_19 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_21, 0.001f);
                TEdge = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::FMin(UKismetMathLibrary::Divide_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_85, CallFunc_FMax_ReturnValue_18), UKismetMathLibrary::Divide_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TH), CallFunc_FMax_ReturnValue_19)), 5.0f);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_42, CallFunc_BreakVector2D_Y_42);
                CallFunc_Abs_ReturnValue_6 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_X_42);
                CallFunc_Divide_FloatFloat_ReturnValue_20 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_6, TLen);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_43, CallFunc_BreakVector2D_Y_43);
                CallFunc_FMax_ReturnValue_18 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_20, 0.001f);
                CallFunc_Abs_ReturnValue_7 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_Y_43);
                CallFunc_Multiply_FloatFloat_ReturnValue_84 = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_FMax_ReturnValue_18, 33.0f);
                CallFunc_Divide_FloatFloat_ReturnValue_21 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_7, TLen);
                CallFunc_FMax_ReturnValue_19 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_21, 0.001f);
                TL = UKismetMathLibrary::Subtract_FloatFloat(UKismetMathLibrary::Subtract_FloatFloat(TLen, TEdge), UKismetMathLibrary::Multiply_FloatFloat(Sc, UKismetMathLibrary::Add_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_84, UKismetMathLibrary::Multiply_FloatFloat(CallFunc_FMax_ReturnValue_19, 22.0f))));
                CallFunc_Greater_FloatFloat_ReturnValue_12 = UKismetMathLibrary::Greater_FloatFloat(TL, 4.0f);
                if (CallFunc_Greater_FloatFloat_ReturnValue_12) {
                    CallFunc_Divide_FloatFloat_ReturnValue_24 = UKismetMathLibrary::Divide_FloatFloat(TEdge, TLen);
                    CallFunc_Divide_FloatFloat_ReturnValue_25 = UKismetMathLibrary::Divide_FloatFloat(TL, 100.0f);
                    CallFunc_Multiply_Vector2DFloat_ReturnValue_19 = TD * CallFunc_Divide_FloatFloat_ReturnValue_24;
                    CallFunc_MakeVector2D_ReturnValue_24 = UKismetMathLibrary::MakeVector2D(CallFunc_Divide_FloatFloat_ReturnValue_25, 1.0f);
                    CallFunc_Add_Vector2DVector2D_ReturnValue_15 = TPos + CallFunc_Multiply_Vector2DFloat_ReturnValue_19;
                    UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_44, CallFunc_BreakVector2D_Y_44);
                    UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_45, CallFunc_BreakVector2D_Y_45);
                    CallFunc_DegAtan2_ReturnValue_3 = UKismetMathLibrary::DegAtan2(CallFunc_BreakVector2D_Y_44, CallFunc_BreakVector2D_X_45);
                    K2Node_MakeStruct_WidgetTransform_7.Translation = CallFunc_Add_Vector2DVector2D_ReturnValue_15;
                    K2Node_MakeStruct_WidgetTransform_7.Scale = CallFunc_MakeVector2D_ReturnValue_24;
                    K2Node_MakeStruct_WidgetTransform_7.Shear = FVector2D(0.0f, 0.0f);
                    K2Node_MakeStruct_WidgetTransform_7.Angle = CallFunc_DegAtan2_ReturnValue_3;
                    Line3->SetRenderTransform(K2Node_MakeStruct_WidgetTransform_7);
                    Line3->SetRenderOpacity(UKismetMathLibrary::Multiply_FloatFloat(Alpha3, 0.7f));
                } else {
                    Line3->SetRenderOpacity(0.0f);
                }
            } else if (Drawn3) {
                Item3->SetRenderOpacity(0.0f);
                Line3->SetRenderOpacity(0.0f);
                Pos3 = A;
                Vel3 = UKismetMathLibrary::MakeVector2D(0.0f, 0.0f);
                Alpha3 = 0.0f;
                Drawn3 = false;
            }
            CallFunc_BooleanOR_ReturnValue_4 = Locked && Show4 || UKismetMathLibrary::Greater_FloatFloat(Alpha4, 0.004f);
            if (CallFunc_BooleanOR_ReturnValue_4) {
                TSize = Item4->GetDesiredSize();
                UKismetMathLibrary::BreakVector2D(TSize, CallFunc_BreakVector2D_X_46, CallFunc_BreakVector2D_Y_46);
                TW = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_BreakVector2D_X_46, 0.5f);
                UKismetMathLibrary::BreakVector2D(TSize, CallFunc_BreakVector2D_X_47, CallFunc_BreakVector2D_Y_47);
                TH = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_BreakVector2D_Y_47, 0.5f);
                TAct = Locked && (Show4 && UKismetMathLibrary::GreaterEqual_FloatFloat(Age, 0.03f));
                if (TAct) {
                    TGoal = A + UKismetMathLibrary::MakeVector2D(UKismetMathLibrary::Add_FloatFloat(0.0f, UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Sin(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(Clock, 1.1f), 2.3f)), UKismetMathLibrary::Multiply_FloatFloat(ISc, 1.5f))), UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Add_FloatFloat(THexH, UKismetMathLibrary::Multiply_FloatFloat(ISc, UKismetMathLibrary::Add_FloatFloat(22.0f, TH))), UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Sin(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(Clock, 1.6f), 2.99f)), UKismetMathLibrary::Multiply_FloatFloat(ISc, 2.5f))));
                    TAlpha = UKismetMathLibrary::SelectFloat(0.4f, 1.0f, UKismetMathLibrary::Greater_FloatFloat(LostT, 0.06f));
                } else {
                    TGoal = A;
                    TAlpha = 0.0f;
                }
                Vel4 = Vel4 + ((TGoal - Pos4) * 95.0f - Vel4 * 13.0f) * Dt;
                Pos4 = Pos4 + Vel4 * Dt;
                Alpha4 = UKismetMathLibrary::FInterpTo(Alpha4, TAlpha, Dt, 12.0f);
                TSc = UKismetMathLibrary::Multiply_FloatFloat(ISc, UKismetMathLibrary::Add_FloatFloat(0.85f, UKismetMathLibrary::Multiply_FloatFloat(Alpha4, 0.15f)));
                CallFunc_Add_FloatFloat_ReturnValue_65 = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TW), 6.0f);
                CallFunc_Add_FloatFloat_ReturnValue_66 = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TH), 6.0f);
                UKismetMathLibrary::BreakVector2D(Pos4, CallFunc_BreakVector2D_X_48, CallFunc_BreakVector2D_Y_48);
                CallFunc_FMax_ReturnValue_20 = UKismetMathLibrary::FMax(CallFunc_Add_FloatFloat_ReturnValue_66, UKismetMathLibrary::Subtract_FloatFloat(ViewH, CallFunc_Add_FloatFloat_ReturnValue_66));
                CallFunc_FMax_ReturnValue_21 = UKismetMathLibrary::FMax(CallFunc_Add_FloatFloat_ReturnValue_65, UKismetMathLibrary::Subtract_FloatFloat(ViewW, CallFunc_Add_FloatFloat_ReturnValue_65));
                UKismetMathLibrary::BreakVector2D(Pos4, CallFunc_BreakVector2D_X_49, CallFunc_BreakVector2D_Y_49);
                TPos = UKismetMathLibrary::MakeVector2D(UKismetMathLibrary::FClamp(CallFunc_BreakVector2D_X_48, CallFunc_Add_FloatFloat_ReturnValue_65, CallFunc_FMax_ReturnValue_21), UKismetMathLibrary::FClamp(CallFunc_BreakVector2D_Y_49, CallFunc_Add_FloatFloat_ReturnValue_66, CallFunc_FMax_ReturnValue_20));
                CallFunc_MakeVector2D_ReturnValue_28 = UKismetMathLibrary::MakeVector2D(TSc, TSc);
                K2Node_MakeStruct_WidgetTransform_8.Translation = TPos;
                K2Node_MakeStruct_WidgetTransform_8.Scale = CallFunc_MakeVector2D_ReturnValue_28;
                K2Node_MakeStruct_WidgetTransform_8.Shear = FVector2D(0.0f, 0.0f);
                K2Node_MakeStruct_WidgetTransform_8.Angle = 0.0f;
                Item4->SetRenderTransform(K2Node_MakeStruct_WidgetTransform_8);
                Item4->SetRenderOpacity(Alpha4);
                CallFunc_Multiply_FloatFloat_ReturnValue_103 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TH);
                UKismetMathLibrary::BreakVector2D(TPos, CallFunc_BreakVector2D_X_50, CallFunc_BreakVector2D_Y_50);
                Top4 = UKismetMathLibrary::Subtract_FloatFloat(CallFunc_BreakVector2D_Y_50, CallFunc_Multiply_FloatFloat_ReturnValue_103);
                CallFunc_Multiply_FloatFloat_ReturnValue_103 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TH);
                UKismetMathLibrary::BreakVector2D(TPos, CallFunc_BreakVector2D_X_51, CallFunc_BreakVector2D_Y_51);
                Bot4 = UKismetMathLibrary::Add_FloatFloat(CallFunc_BreakVector2D_Y_51, CallFunc_Multiply_FloatFloat_ReturnValue_103);
                Drawn4 = true;
                TD = A - TPos;
                TLen = UKismetMathLibrary::FMax(UKismetMathLibrary::VSize2D(TD), 1.0f);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_52, CallFunc_BreakVector2D_Y_52);
                CallFunc_Abs_ReturnValue_8 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_X_52);
                CallFunc_Divide_FloatFloat_ReturnValue_26 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_8, TLen);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_53, CallFunc_BreakVector2D_Y_53);
                CallFunc_FMax_ReturnValue_23 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_26, 0.001f);
                CallFunc_Abs_ReturnValue_9 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_Y_53);
                CallFunc_Divide_FloatFloat_ReturnValue_27 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_9, TLen);
                CallFunc_Multiply_FloatFloat_ReturnValue_105 = UKismetMathLibrary::Multiply_FloatFloat(TSc, TW);
                CallFunc_FMax_ReturnValue_24 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_27, 0.001f);
                TEdge = UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::FMin(UKismetMathLibrary::Divide_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_105, CallFunc_FMax_ReturnValue_23), UKismetMathLibrary::Divide_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(TSc, TH), CallFunc_FMax_ReturnValue_24)), 5.0f);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_52, CallFunc_BreakVector2D_Y_52);
                CallFunc_Abs_ReturnValue_8 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_X_52);
                CallFunc_Divide_FloatFloat_ReturnValue_26 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_8, TLen);
                UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_53, CallFunc_BreakVector2D_Y_53);
                CallFunc_FMax_ReturnValue_23 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_26, 0.001f);
                CallFunc_Abs_ReturnValue_9 = UKismetMathLibrary::Abs(CallFunc_BreakVector2D_Y_53);
                CallFunc_Multiply_FloatFloat_ReturnValue_104 = UKismetMathLibrary::Multiply_FloatFloat(CallFunc_FMax_ReturnValue_23, 33.0f);
                CallFunc_Divide_FloatFloat_ReturnValue_27 = UKismetMathLibrary::Divide_FloatFloat(CallFunc_Abs_ReturnValue_9, TLen);
                CallFunc_FMax_ReturnValue_24 = UKismetMathLibrary::FMax(CallFunc_Divide_FloatFloat_ReturnValue_27, 0.001f);
                TL = UKismetMathLibrary::Subtract_FloatFloat(UKismetMathLibrary::Subtract_FloatFloat(TLen, TEdge), UKismetMathLibrary::Multiply_FloatFloat(Sc, UKismetMathLibrary::Add_FloatFloat(CallFunc_Multiply_FloatFloat_ReturnValue_104, UKismetMathLibrary::Multiply_FloatFloat(CallFunc_FMax_ReturnValue_24, 22.0f))));
                CallFunc_Greater_FloatFloat_ReturnValue_15 = UKismetMathLibrary::Greater_FloatFloat(TL, 4.0f);
                if (CallFunc_Greater_FloatFloat_ReturnValue_15) {
                    CallFunc_Divide_FloatFloat_ReturnValue_30 = UKismetMathLibrary::Divide_FloatFloat(TEdge, TLen);
                    CallFunc_Divide_FloatFloat_ReturnValue_31 = UKismetMathLibrary::Divide_FloatFloat(TL, 100.0f);
                    CallFunc_Multiply_Vector2DFloat_ReturnValue_24 = TD * CallFunc_Divide_FloatFloat_ReturnValue_30;
                    CallFunc_MakeVector2D_ReturnValue_29 = UKismetMathLibrary::MakeVector2D(CallFunc_Divide_FloatFloat_ReturnValue_31, 1.0f);
                    CallFunc_Add_Vector2DVector2D_ReturnValue_19 = TPos + CallFunc_Multiply_Vector2DFloat_ReturnValue_24;
                    UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_54, CallFunc_BreakVector2D_Y_54);
                    UKismetMathLibrary::BreakVector2D(TD, CallFunc_BreakVector2D_X_55, CallFunc_BreakVector2D_Y_55);
                    CallFunc_DegAtan2_ReturnValue_4 = UKismetMathLibrary::DegAtan2(CallFunc_BreakVector2D_Y_54, CallFunc_BreakVector2D_X_55);
                    K2Node_MakeStruct_WidgetTransform_9.Translation = CallFunc_Add_Vector2DVector2D_ReturnValue_19;
                    K2Node_MakeStruct_WidgetTransform_9.Scale = CallFunc_MakeVector2D_ReturnValue_29;
                    K2Node_MakeStruct_WidgetTransform_9.Shear = FVector2D(0.0f, 0.0f);
                    K2Node_MakeStruct_WidgetTransform_9.Angle = CallFunc_DegAtan2_ReturnValue_4;
                    Line4->SetRenderTransform(K2Node_MakeStruct_WidgetTransform_9);
                    Line4->SetRenderOpacity(UKismetMathLibrary::Multiply_FloatFloat(Alpha4, 0.7f));
                } else {
                    Line4->SetRenderOpacity(0.0f);
                }
            } else if (Drawn4) {
                Item4->SetRenderOpacity(0.0f);
                Line4->SetRenderOpacity(0.0f);
                Pos4 = A;
                Vel4 = UKismetMathLibrary::MakeVector2D(0.0f, 0.0f);
                Alpha4 = 0.0f;
                Drawn4 = false;
            }
            RetA = UKismetMathLibrary::FInterpTo(RetA, UKismetMathLibrary::SelectFloat(UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::SelectFloat(0.4f, 1.0f, UKismetMathLibrary::Greater_FloatFloat(LostT, 0.06f)), 0.8f), 0.0f, Locked && HasHex && HasInfo), Dt, 12.0f);
            CallFunc_FMax_ReturnValue_25 = UKismetMathLibrary::FMax(UKismetMathLibrary::Subtract_FloatFloat(1.0f, UKismetMathLibrary::Divide_FloatFloat(Age, 0.22f)), 0.0f);
            CallFunc_Multiply_FloatFloat_ReturnValue_115 = UKismetMathLibrary::Multiply_FloatFloat(Sc, UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Add_FloatFloat(1.0f, UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Multiply_FloatFloat(CallFunc_FMax_ReturnValue_25, CallFunc_FMax_ReturnValue_25), 1.4f)), UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Sin(UKismetMathLibrary::Multiply_FloatFloat(Clock, 4.0f)), 0.05f)));
            CallFunc_MakeVector2D_ReturnValue_30 = UKismetMathLibrary::MakeVector2D(CallFunc_Multiply_FloatFloat_ReturnValue_115, CallFunc_Multiply_FloatFloat_ReturnValue_115);
            K2Node_MakeStruct_WidgetTransform_10.Translation = A;
            K2Node_MakeStruct_WidgetTransform_10.Scale = CallFunc_MakeVector2D_ReturnValue_30;
            K2Node_MakeStruct_WidgetTransform_10.Shear = FVector2D(0.0f, 0.0f);
            K2Node_MakeStruct_WidgetTransform_10.Angle = 0.0f;
            Ret->SetRenderTransform(K2Node_MakeStruct_WidgetTransform_10);
            Ret->SetRenderOpacity(RetA);
            CallFunc_Divide_FloatFloat_ReturnValue_33 = UKismetMathLibrary::Divide_FloatFloat(Age, 0.45f);
            CallFunc_Multiply_FloatFloat_ReturnValue_118 = UKismetMathLibrary::Multiply_FloatFloat(Sc, UKismetMathLibrary::Add_FloatFloat(1.0f, UKismetMathLibrary::Multiply_FloatFloat(CallFunc_Divide_FloatFloat_ReturnValue_33, 2.5f)));
            CallFunc_MakeVector2D_ReturnValue_31 = UKismetMathLibrary::MakeVector2D(CallFunc_Multiply_FloatFloat_ReturnValue_118, CallFunc_Multiply_FloatFloat_ReturnValue_118);
            K2Node_MakeStruct_WidgetTransform_11.Translation = A;
            K2Node_MakeStruct_WidgetTransform_11.Scale = CallFunc_MakeVector2D_ReturnValue_31;
            K2Node_MakeStruct_WidgetTransform_11.Shear = FVector2D(0.0f, 0.0f);
            K2Node_MakeStruct_WidgetTransform_11.Angle = 0.0f;
            Ping->SetRenderTransform(K2Node_MakeStruct_WidgetTransform_11);
            CallFunc_Divide_FloatFloat_ReturnValue_33 = UKismetMathLibrary::Divide_FloatFloat(Age, 0.45f);
            Ping->SetRenderOpacity(UKismetMathLibrary::SelectFloat(UKismetMathLibrary::Multiply_FloatFloat(UKismetMathLibrary::Subtract_FloatFloat(1.0f, CallFunc_Divide_FloatFloat_ReturnValue_33), 0.55f), 0.0f, Locked && HasHex && (HasInfo && UKismetMathLibrary::Less_FloatFloat(CallFunc_Divide_FloatFloat_ReturnValue_33, 1.0f))));
            CallFunc_BooleanAND_ReturnValue_23 = !Locked && UKismetMathLibrary::Less_FloatFloat(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Add_FloatFloat(UKismetMathLibrary::Add_FloatFloat(RetA, Alpha0), Alpha1), Alpha2), Alpha3), Alpha4), 0.02f);
            if (CallFunc_BooleanAND_ReturnValue_23) {
                HideAll();
                Target = nullptr;
                if (On) {
                    return;
                } else {
                    this->SetVisibility(ESlateVisibility::Collapsed);
                    return;
                }
            } else {
                return;
            }
        } else {
            HideAll();
            Locked = false;
            Target = nullptr;
            return;
        }
    } else {
        if (AnyShown) {
            HideAll();
            Locked = false;
        }
        if (On) {
            return;
        } else {
            this->SetVisibility(ESlateVisibility::Collapsed);
            return;
        }
    }
}

void DB_Scan::Point(ALaserPointerItem* Pointer) {
    bool CallFunc_ScanEnabled_On;
    this->Pointer = Pointer;
    Cand = nullptr;
    CandT = 0.0f;
    Data->ScanEnabled(CallFunc_ScanEnabled_On);
    if (CallFunc_ScanEnabled_On) {
        On = UKismetSystemLibrary::IsValid(this->Pointer);
        if (On) {
            this->SetVisibility(ESlateVisibility::HitTestInvisible);
            return;
        } else {
            Locked = false;
            return;
        }
    } else {
        On = false;
        Locked = false;
        Target = nullptr;
        HideAll();
        this->SetVisibility(ESlateVisibility::Collapsed);
        return;
    }
}

void DB_Scan::RefreshScan() {
    Point(Pointer);
    return;
}

void DB_Scan::Lock() {
    Target = Cand;
    Locked = true;
    LostT = 0.0f;
    Age = 0.0f;
    HasInfo = true;
    Snap = true;
    AnyShown = true;
    Fill();
    return;
}

void DB_Scan::Fill() {
    int32 CallFunc_Array_Get_Item;
    UPerkAsset* CallFunc_Array_Get_Item_1;
    int32 CallFunc_Array_Get_Item_10;
    UPerkAsset* CallFunc_Array_Get_Item_11;
    int32 CallFunc_Array_Get_Item_2;
    UPerkAsset* CallFunc_Array_Get_Item_3;
    int32 CallFunc_Array_Get_Item_4;
    UPerkAsset* CallFunc_Array_Get_Item_5;
    int32 CallFunc_Array_Get_Item_6;
    UPerkAsset* CallFunc_Array_Get_Item_7;
    int32 CallFunc_Array_Get_Item_8;
    UPerkAsset* CallFunc_Array_Get_Item_9;
    FString CallFunc_CodeOf_Code;
    TArray<int32> CallFunc_DecodeSlot_Choices;
    TArray<int32> CallFunc_DecodeSlot_Choices_1;
    TArray<int32> CallFunc_DecodeSlot_Choices_2;
    FString CallFunc_DecodeSlot_Digits;
    FString CallFunc_DecodeSlot_Digits_1;
    FString CallFunc_DecodeSlot_Digits_2;
    bool CallFunc_DecodeSlot_Found;
    bool CallFunc_DecodeSlot_Found_1;
    bool CallFunc_DecodeSlot_Found_2;
    UItemID* CallFunc_DecodeSlot_Item;
    UItemID* CallFunc_DecodeSlot_Item_1;
    UItemID* CallFunc_DecodeSlot_Item_2;
    UOverclockUpgrade* CallFunc_DecodeSlot_Overclock;
    UOverclockUpgrade* CallFunc_DecodeSlot_Overclock_1;
    UOverclockUpgrade* CallFunc_DecodeSlot_Overclock_2;
    bool CallFunc_DecodeSlot_UnknownOc;
    bool CallFunc_DecodeSlot_UnknownOc_1;
    bool CallFunc_DecodeSlot_UnknownOc_2;
    AFSDPlayerState* CallFunc_GetPlayerState_ReturnValue;
    bool CallFunc_IsValid_ReturnValue;
    bool CallFunc_IsValid_ReturnValue_1;
    bool CallFunc_IsValid_ReturnValue_2;
    bool CallFunc_Less_IntInt_ReturnValue;
    bool CallFunc_Less_IntInt_ReturnValue_1;
    bool CallFunc_Less_IntInt_ReturnValue_2;
    bool CallFunc_Less_IntInt_ReturnValue_3;
    bool CallFunc_Less_IntInt_ReturnValue_4;
    bool CallFunc_Less_IntInt_ReturnValue_5;
    TArray<UPerkAsset*> CallFunc_PerksOf_Perks;
    TArray<int32> CallFunc_PerksOf_Ranks;
    int32 CallFunc_PerksOf_State;
    UItemID* K2Node_Select_Default;
    UItemID* K2Node_Select_Default_1;
    UItemID* K2Node_Select_Default_2;
    HasBuild = false;
    Show0 = false;
    Show1 = false;
    Show2 = false;
    Show3 = false;
    Show4 = true;
    CallFunc_IsValid_ReturnValue_1 = UKismetSystemLibrary::IsValid(Data);
    if (CallFunc_IsValid_ReturnValue_1) {
        Tint = Target->GetHeroColor();
        CallFunc_GetPlayerState_ReturnValue = Target->GetPlayerState();
        CallFunc_IsValid_ReturnValue = UKismetSystemLibrary::IsValid(CallFunc_GetPlayerState_ReturnValue);
        if (CallFunc_IsValid_ReturnValue) {
            CallFunc_GetPlayerState_ReturnValue = Target->GetPlayerState();
            Data->CodeOf(CallFunc_GetPlayerState_ReturnValue, CallFunc_CodeOf_Code);
            Code = CallFunc_CodeOf_Code;
            HasBuild = UKismetMathLibrary::Greater_IntInt(UKismetStringLibrary::Len(Code), 0);
            CallFunc_GetPlayerState_ReturnValue = Target->GetPlayerState();
            Data->PerksOf(CallFunc_GetPlayerState_ReturnValue, CallFunc_PerksOf_Perks, CallFunc_PerksOf_Ranks, CallFunc_PerksOf_State);
            ScanPerks = CallFunc_PerksOf_Perks;
            ScanRanks = CallFunc_PerksOf_Ranks;
            Show3 = UKismetMathLibrary::BooleanAND(UKismetMathLibrary::EqualEqual_IntInt(CallFunc_PerksOf_State, 0), UKismetMathLibrary::Greater_IntInt(ScanPerks.Num(), 0));
        }
        Ret->SetColorAndOpacity(Tint);
        Ping->SetColorAndOpacity(Tint);
        Line0->SetColorAndOpacity(Tint);
        Line1->SetColorAndOpacity(Tint);
        Line2->SetColorAndOpacity(Tint);
        Line3->SetColorAndOpacity(Tint);
        Line4->SetColorAndOpacity(Tint);
        CallFunc_IsValid_ReturnValue_2 = UKismetSystemLibrary::IsValid(Data->HexOutline);
        if (CallFunc_IsValid_ReturnValue_2) {
            Ret->SetBrushFromTexture(Data->HexOutline, false);
            Ping->SetBrushFromTexture(Data->HexOutline, false);
            HasHex = true;
        } else {
            HasHex = false;
        }
        if (HasBuild) {
            Show4 = false;
            Data->DecodeSlot(Code, 0, CallFunc_DecodeSlot_Item_2, CallFunc_DecodeSlot_Choices_2, CallFunc_DecodeSlot_Overclock_2, CallFunc_DecodeSlot_Digits_2, CallFunc_DecodeSlot_Found_2, CallFunc_DecodeSlot_UnknownOc_2);
            Item0->Data = Data;
            Item0->Show(CallFunc_DecodeSlot_Found_2 == false ? nullptr : CallFunc_DecodeSlot_Found_2 == true ? CallFunc_DecodeSlot_Item_2 : K2Node_Select_Default_2, CallFunc_DecodeSlot_Overclock_2, Tint, true);
            Show0 = CallFunc_DecodeSlot_Found_2;
            Data->DecodeSlot(Code, 1, CallFunc_DecodeSlot_Item_1, CallFunc_DecodeSlot_Choices_1, CallFunc_DecodeSlot_Overclock_1, CallFunc_DecodeSlot_Digits_1, CallFunc_DecodeSlot_Found_1, CallFunc_DecodeSlot_UnknownOc_1);
            Item1->Data = Data;
            Item1->Show(CallFunc_DecodeSlot_Found_1 == false ? nullptr : CallFunc_DecodeSlot_Found_1 == true ? CallFunc_DecodeSlot_Item_1 : K2Node_Select_Default_1, CallFunc_DecodeSlot_Overclock_1, Tint, true);
            Show1 = CallFunc_DecodeSlot_Found_1;
            Data->DecodeSlot(Code, 5, CallFunc_DecodeSlot_Item, CallFunc_DecodeSlot_Choices, CallFunc_DecodeSlot_Overclock, CallFunc_DecodeSlot_Digits, CallFunc_DecodeSlot_Found, CallFunc_DecodeSlot_UnknownOc);
            Item2->Data = Data;
            Item2->Show(CallFunc_DecodeSlot_Found == false ? nullptr : CallFunc_DecodeSlot_Found == true ? CallFunc_DecodeSlot_Item : K2Node_Select_Default, CallFunc_DecodeSlot_Overclock, Tint, false);
            Show2 = CallFunc_DecodeSlot_Found;
            CallFunc_Less_IntInt_ReturnValue_5 = UKismetMathLibrary::Less_IntInt(0, ScanPerks.Num());
            if (CallFunc_Less_IntInt_ReturnValue_5) {
                ScanRanks.Get(0, CallFunc_Array_Get_Item_10);
                ScanPerks.Get(0, CallFunc_Array_Get_Item_11);
                T0->Set(CallFunc_Array_Get_Item_11, CallFunc_Array_Get_Item_10);
                T0->SetVisibility(ESlateVisibility::HitTestInvisible);
            } else {
                T0->SetVisibility(ESlateVisibility::Collapsed);
            }
            CallFunc_Less_IntInt_ReturnValue_4 = UKismetMathLibrary::Less_IntInt(1, ScanPerks.Num());
            if (CallFunc_Less_IntInt_ReturnValue_4) {
                ScanRanks.Get(1, CallFunc_Array_Get_Item_8);
                ScanPerks.Get(1, CallFunc_Array_Get_Item_9);
                T1->Set(CallFunc_Array_Get_Item_9, CallFunc_Array_Get_Item_8);
                T1->SetVisibility(ESlateVisibility::HitTestInvisible);
            } else {
                T1->SetVisibility(ESlateVisibility::Collapsed);
            }
            CallFunc_Less_IntInt_ReturnValue_3 = UKismetMathLibrary::Less_IntInt(2, ScanPerks.Num());
            if (CallFunc_Less_IntInt_ReturnValue_3) {
                ScanRanks.Get(2, CallFunc_Array_Get_Item_6);
                ScanPerks.Get(2, CallFunc_Array_Get_Item_7);
                T2->Set(CallFunc_Array_Get_Item_7, CallFunc_Array_Get_Item_6);
                T2->SetVisibility(ESlateVisibility::HitTestInvisible);
            } else {
                T2->SetVisibility(ESlateVisibility::Collapsed);
            }
            CallFunc_Less_IntInt_ReturnValue_2 = UKismetMathLibrary::Less_IntInt(3, ScanPerks.Num());
            if (CallFunc_Less_IntInt_ReturnValue_2) {
                ScanRanks.Get(3, CallFunc_Array_Get_Item_4);
                ScanPerks.Get(3, CallFunc_Array_Get_Item_5);
                T3->Set(CallFunc_Array_Get_Item_5, CallFunc_Array_Get_Item_4);
                T3->SetVisibility(ESlateVisibility::HitTestInvisible);
            } else {
                T3->SetVisibility(ESlateVisibility::Collapsed);
            }
            CallFunc_Less_IntInt_ReturnValue_1 = UKismetMathLibrary::Less_IntInt(4, ScanPerks.Num());
            if (CallFunc_Less_IntInt_ReturnValue_1) {
                ScanRanks.Get(4, CallFunc_Array_Get_Item_2);
                ScanPerks.Get(4, CallFunc_Array_Get_Item_3);
                T4->Set(CallFunc_Array_Get_Item_3, CallFunc_Array_Get_Item_2);
                T4->SetVisibility(ESlateVisibility::HitTestInvisible);
            } else {
                T4->SetVisibility(ESlateVisibility::Collapsed);
            }
            CallFunc_Less_IntInt_ReturnValue = UKismetMathLibrary::Less_IntInt(5, ScanPerks.Num());
            if (CallFunc_Less_IntInt_ReturnValue) {
                ScanRanks.Get(5, CallFunc_Array_Get_Item);
                ScanPerks.Get(5, CallFunc_Array_Get_Item_1);
                T5->Set(CallFunc_Array_Get_Item_1, CallFunc_Array_Get_Item);
                T5->SetVisibility(ESlateVisibility::HitTestInvisible);
                return;
            } else {
                T5->SetVisibility(ESlateVisibility::Collapsed);
                return;
            }
        } else {
            return;
        }
    } else {
        return;
    }
}

void DB_Scan::HideAll() {
    Ret->SetRenderOpacity(0.0f);
    Ping->SetRenderOpacity(0.0f);
    Item0->SetRenderOpacity(0.0f);
    Item1->SetRenderOpacity(0.0f);
    Item2->SetRenderOpacity(0.0f);
    Item3->SetRenderOpacity(0.0f);
    Item4->SetRenderOpacity(0.0f);
    Line0->SetRenderOpacity(0.0f);
    Line1->SetRenderOpacity(0.0f);
    Line2->SetRenderOpacity(0.0f);
    Line3->SetRenderOpacity(0.0f);
    Line4->SetRenderOpacity(0.0f);
    Alpha0 = 0.0f;
    Drawn0 = false;
    Alpha1 = 0.0f;
    Drawn1 = false;
    Alpha2 = 0.0f;
    Drawn2 = false;
    Alpha3 = 0.0f;
    Drawn3 = false;
    Alpha4 = 0.0f;
    Drawn4 = false;
    RetA = 0.0f;
    AnyShown = false;
    return;
}

}   // namespace UI

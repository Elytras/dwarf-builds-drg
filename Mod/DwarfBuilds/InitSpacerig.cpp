// Decompiled from /Game/_DwarfBuilds/InitSpacerig by AssetGen/tools/bpdecomp.py; edit freely, it is source now.
#include "DwarfBuilds.h"


void InitSpacerig::DB_LocalCharacter(APlayerCharacter* PlayerCharacter) {
    ScanHook(PlayerCharacter);
    return;
}

void InitSpacerig::ReceiveEndPlay(TEnum<EEndPlayReason> EndPlayReason) {
    UFSDGameInstance* CallFunc_GetFSDGameInstance_ReturnValue_1;
    UFSDGameInstance* CallFunc_GetFSDGameInstance_ReturnValue_3;
    bool CallFunc_IsValid_ReturnValue_5;
    bool CallFunc_IsValid_ReturnValue_7;
    bool CallFunc_IsValid_ReturnValue_8;
    CallFunc_GetFSDGameInstance_ReturnValue_1 = UGameFunctionLibrary::GetFSDGameInstance(this);
    CallFunc_IsValid_ReturnValue_5 = UKismetSystemLibrary::IsValid(CallFunc_GetFSDGameInstance_ReturnValue_1);
    if (CallFunc_IsValid_ReturnValue_5) {
        CallFunc_GetFSDGameInstance_ReturnValue_1 = UGameFunctionLibrary::GetFSDGameInstance(this);
        CallFunc_GetFSDGameInstance_ReturnValue_1->OnCharacterSelectionStart.Remove(this, &InitSpacerig::DB_SelectionStart);
        CallFunc_GetFSDGameInstance_ReturnValue_1 = UGameFunctionLibrary::GetFSDGameInstance(this);
        CallFunc_GetFSDGameInstance_ReturnValue_1->OnCharacterSelectionStop.Remove(this, &InitSpacerig::DB_SelectionStop);
    }
    UKismetSystemLibrary::K2_ClearTimer(this, "SelectPoll");
    HideSelect();
    CallFunc_GetFSDGameInstance_ReturnValue_3 = UGameFunctionLibrary::GetFSDGameInstance(this);
    CallFunc_IsValid_ReturnValue_7 = UKismetSystemLibrary::IsValid(CallFunc_GetFSDGameInstance_ReturnValue_3);
    if (CallFunc_IsValid_ReturnValue_7) {
        CallFunc_GetFSDGameInstance_ReturnValue_3 = UGameFunctionLibrary::GetFSDGameInstance(this);
        CallFunc_GetFSDGameInstance_ReturnValue_3->OnLocalPlayerCharacterSet.Remove(this, &InitSpacerig::DB_LocalCharacter);
    }
    CallFunc_IsValid_ReturnValue_8 = UKismetSystemLibrary::IsValid(ScanUI);
    if (CallFunc_IsValid_ReturnValue_8) {
        ScanUI->RemoveFromParent();
        return;
    } else {
        return;
    }
}

void InitSpacerig::DB_WindowOpened() {
    FTimerHandle CallFunc_K2_SetTimer_ReturnValue_2;
    PollUntil = UKismetMathLibrary::FMax(UKismetMathLibrary::Add_FloatFloat(UGameplayStatics::GetRealTimeSeconds(this), 3.0f), PollUntil);
    UKismetSystemLibrary::K2_ClearTimer(this, "SelectPoll");
    CallFunc_K2_SetTimer_ReturnValue_2 = UKismetSystemLibrary::K2_SetTimer(this, "SelectPoll", 0.5f, true, 0.0f, 0.0f);
    return;
}

void InitSpacerig::DB_SelectionStop() {
    bool CallFunc_IsValid_ReturnValue_4;
    bool CallFunc_K2_IsTimerActive_ReturnValue;
    FTimerHandle CallFunc_K2_SetTimer_ReturnValue;
    CallFunc_IsValid_ReturnValue_4 = UKismetSystemLibrary::IsValid(SelectUI);
    if (CallFunc_IsValid_ReturnValue_4) {
        SelectUI->OnStop();
        CallFunc_K2_IsTimerActive_ReturnValue = UKismetSystemLibrary::K2_IsTimerActive(this, "SelectPoll");
        if (CallFunc_K2_IsTimerActive_ReturnValue) {
            return;
        } else {
            CallFunc_K2_SetTimer_ReturnValue = UKismetSystemLibrary::K2_SetTimer(this, "SelectPoll", 2.0f, false, 0.0f, 0.0f);
            return;
        }
    } else {
        return;
    }
}

void InitSpacerig::DB_SelectionStart(ECharselectionCameraLocation selectionLocation) {
    FTimerHandle CallFunc_K2_SetTimer_ReturnValue_1;
    bool K2Node_Select_Default;
    if (selectionLocation == ECharselectionCameraLocation::Selection ? true : selectionLocation == ECharselectionCameraLocation::Customization ? false : selectionLocation == ECharselectionCameraLocation::Crafting ? false : selectionLocation == ECharselectionCameraLocation::ViewWeapon ? false : selectionLocation == ECharselectionCameraLocation::EndScreen ? false : selectionLocation == ECharselectionCameraLocation::Forge ? false : selectionLocation == ECharselectionCameraLocation::Pickaxe ? false : K2Node_Select_Default) {
        PollUntil = UKismetMathLibrary::FMax(UKismetMathLibrary::Add_FloatFloat(UGameplayStatics::GetRealTimeSeconds(this), 60.0f), PollUntil);
        UKismetSystemLibrary::K2_ClearTimer(this, "SelectPoll");
        CallFunc_K2_SetTimer_ReturnValue_1 = UKismetSystemLibrary::K2_SetTimer(this, "SelectPoll", 0.5f, true, 0.0f, 0.0f);
        TryShow();
        return;
    } else {
        return;
    }
}

void InitSpacerig::ReceiveBeginPlay() {
    DB_Mod* CallFunc_Array_Get_Item;
    AActor* CallFunc_BeginDeferredActorSpawnFromClass_ReturnValue;
    AActor* CallFunc_BeginDeferredActorSpawnFromClass_ReturnValue_1;
    AActor* CallFunc_BeginDeferredActorSpawnFromClass_ReturnValue_2;
    bool CallFunc_BooleanAND_ReturnValue;
    TSoftClassPtr<UClass> CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue;
    TSoftClassPtr<UClass> CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue_1;
    AActor* CallFunc_FinishSpawningActor_ReturnValue;
    AActor* CallFunc_FinishSpawningActor_ReturnValue_1;
    AActor* CallFunc_FinishSpawningActor_ReturnValue_2;
    DB_Data* CallFunc_GetActorOfClass_ReturnValue;
    DB_PerkShare_v1* CallFunc_GetActorOfClass_ReturnValue_1;
    TArray<DB_Mod*> CallFunc_GetAllActorsOfClass_OutActors;
    UFSDGameInstance* CallFunc_GetFSDGameInstance_ReturnValue;
    UFSDGameInstance* CallFunc_GetFSDGameInstance_ReturnValue_2;
    APlayerCharacter* CallFunc_GetLocalPlayerCharacter_ReturnValue;
    APlayerController* CallFunc_GetPlayerController_ReturnValue_1;
    bool CallFunc_IsServer_ReturnValue;
    bool CallFunc_IsValidClass_ReturnValue;
    bool CallFunc_IsValid_ReturnValue;
    bool CallFunc_IsValid_ReturnValue_1;
    bool CallFunc_IsValid_ReturnValue_12;
    bool CallFunc_IsValid_ReturnValue_2;
    bool CallFunc_IsValid_ReturnValue_3;
    bool CallFunc_IsValid_ReturnValue_6;
    FTimerHandle CallFunc_K2_SetTimer_ReturnValue_3;
    UClass* CallFunc_LoadClassAsset_Blocking_ReturnValue;
    FSoftClassPath CallFunc_MakeSoftClassPath_ReturnValue;
    FSoftClassPath CallFunc_MakeSoftClassPath_ReturnValue_1;
    FTransform CallFunc_MakeTransform_ReturnValue;
    FTransform CallFunc_MakeTransform_ReturnValue_1;
    TSubclassOf<AActor> K2Node_ClassDynamicCast_AsActor;
    bool K2Node_ClassDynamicCast_bSuccess;
    CallFunc_GetAllActorsOfClass_OutActors = {};
    UGameplayStatics::GetAllActorsOfClass(this, DB_Mod::StaticClass(), (TArray<AActor*>&)CallFunc_GetAllActorsOfClass_OutActors);
    CallFunc_GetAllActorsOfClass_OutActors.Get(0, CallFunc_Array_Get_Item);
    CallFunc_BooleanAND_ReturnValue = UKismetMathLibrary::Greater_IntInt(CallFunc_GetAllActorsOfClass_OutActors.Num(), 1) && UKismetMathLibrary::NotEqual_ObjectObject(CallFunc_Array_Get_Item, this);
    if (CallFunc_BooleanAND_ReturnValue) {
        K2_DestroyActor();
        return;
    } else {
        CallFunc_MakeSoftClassPath_ReturnValue = UKismetSystemLibrary::MakeSoftClassPath("/Game/_ModHub/IHubMod.IHubMod_C");
        CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue = UKismetSystemLibrary::Conv_SoftClassPathToSoftClassRef(CallFunc_MakeSoftClassPath_ReturnValue);
        CallFunc_LoadClassAsset_Blocking_ReturnValue = UKismetSystemLibrary::LoadClassAsset_Blocking(CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue);
        CallFunc_IsValidClass_ReturnValue = UKismetSystemLibrary::IsValidClass(CallFunc_LoadClassAsset_Blocking_ReturnValue);
        if (CallFunc_IsValidClass_ReturnValue) {
            CallFunc_MakeSoftClassPath_ReturnValue_1 = UKismetSystemLibrary::MakeSoftClassPath("/Game/_DwarfBuilds/DB_Hub.DB_Hub_C");
            CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue_1 = UKismetSystemLibrary::Conv_SoftClassPathToSoftClassRef(CallFunc_MakeSoftClassPath_ReturnValue_1);
            K2Node_ClassDynamicCast_AsActor = (UKismetMathLibrary::ClassIsChildOf((UClass*)UKismetSystemLibrary::LoadClassAsset_Blocking(CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue_1), AActor::StaticClass()) ? TSubclassOf<AActor>(UKismetSystemLibrary::LoadClassAsset_Blocking(CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue_1)) : TSubclassOf<AActor>(nullptr));
            K2Node_ClassDynamicCast_bSuccess = K2Node_ClassDynamicCast_AsActor != nullptr;
            if (K2Node_ClassDynamicCast_bSuccess) {
                CallFunc_MakeTransform_ReturnValue_1 = UKismetMathLibrary::MakeTransform(FVector(0.0f, 0.0f, 0.0f), FRotator(0.0f, 0.0f, 0.0f), FVector(1.0f, 1.0f, 1.0f));
                CallFunc_BeginDeferredActorSpawnFromClass_ReturnValue_2 = UGameplayStatics::BeginDeferredActorSpawnFromClass(this, K2Node_ClassDynamicCast_AsActor, CallFunc_MakeTransform_ReturnValue_1, ESpawnActorCollisionHandlingMethod::AlwaysSpawn, this);
                CallFunc_MakeTransform_ReturnValue_1 = UKismetMathLibrary::MakeTransform(FVector(0.0f, 0.0f, 0.0f), FRotator(0.0f, 0.0f, 0.0f), FVector(1.0f, 1.0f, 1.0f));
                CallFunc_FinishSpawningActor_ReturnValue_2 = UGameplayStatics::FinishSpawningActor(CallFunc_BeginDeferredActorSpawnFromClass_ReturnValue_2, CallFunc_MakeTransform_ReturnValue_1);
            }
        }
        CallFunc_GetActorOfClass_ReturnValue = (DB_Data*)UGameplayStatics::GetActorOfClass(this, DB_Data::StaticClass());
        CallFunc_IsValid_ReturnValue = UKismetSystemLibrary::IsValid(CallFunc_GetActorOfClass_ReturnValue);
        if (!CallFunc_IsValid_ReturnValue) {
            CallFunc_MakeTransform_ReturnValue = UKismetMathLibrary::MakeTransform(FVector(0.0f, 0.0f, 0.0f), FRotator(0.0f, 0.0f, 0.0f), FVector(1.0f, 1.0f, 1.0f));
            CallFunc_BeginDeferredActorSpawnFromClass_ReturnValue_1 = UGameplayStatics::BeginDeferredActorSpawnFromClass(this, DB_Data::StaticClass(), CallFunc_MakeTransform_ReturnValue, ESpawnActorCollisionHandlingMethod::AlwaysSpawn, this);
            CallFunc_MakeTransform_ReturnValue = UKismetMathLibrary::MakeTransform(FVector(0.0f, 0.0f, 0.0f), FRotator(0.0f, 0.0f, 0.0f), FVector(1.0f, 1.0f, 1.0f));
            CallFunc_FinishSpawningActor_ReturnValue_1 = UGameplayStatics::FinishSpawningActor(CallFunc_BeginDeferredActorSpawnFromClass_ReturnValue_1, CallFunc_MakeTransform_ReturnValue);
        }
        CallFunc_IsServer_ReturnValue = UKismetSystemLibrary::IsServer(this);
        if (CallFunc_IsServer_ReturnValue) {
            CallFunc_GetActorOfClass_ReturnValue_1 = (DB_PerkShare_v1*)UGameplayStatics::GetActorOfClass(this, DB_PerkShare_v1::StaticClass());
            CallFunc_IsValid_ReturnValue_1 = UKismetSystemLibrary::IsValid(CallFunc_GetActorOfClass_ReturnValue_1);
            if (!CallFunc_IsValid_ReturnValue_1) {
                CallFunc_MakeTransform_ReturnValue = UKismetMathLibrary::MakeTransform(FVector(0.0f, 0.0f, 0.0f), FRotator(0.0f, 0.0f, 0.0f), FVector(1.0f, 1.0f, 1.0f));
                CallFunc_BeginDeferredActorSpawnFromClass_ReturnValue = UGameplayStatics::BeginDeferredActorSpawnFromClass(this, DB_PerkShare_v1::StaticClass(), CallFunc_MakeTransform_ReturnValue, ESpawnActorCollisionHandlingMethod::AlwaysSpawn, nullptr);
                CallFunc_MakeTransform_ReturnValue = UKismetMathLibrary::MakeTransform(FVector(0.0f, 0.0f, 0.0f), FRotator(0.0f, 0.0f, 0.0f), FVector(1.0f, 1.0f, 1.0f));
                CallFunc_FinishSpawningActor_ReturnValue = UGameplayStatics::FinishSpawningActor(CallFunc_BeginDeferredActorSpawnFromClass_ReturnValue, CallFunc_MakeTransform_ReturnValue);
            }
        }
        while (true) {
            CallFunc_GetPlayerController_ReturnValue_1 = UGameplayStatics::GetPlayerController(this, 0);
            CallFunc_IsValid_ReturnValue_2 = UKismetSystemLibrary::IsValid(CallFunc_GetPlayerController_ReturnValue_1);
            if (CallFunc_IsValid_ReturnValue_2) {
                TakeInput();
                CallFunc_GetFSDGameInstance_ReturnValue = UGameFunctionLibrary::GetFSDGameInstance(this);
                CallFunc_IsValid_ReturnValue_3 = UKismetSystemLibrary::IsValid(CallFunc_GetFSDGameInstance_ReturnValue);
                if (CallFunc_IsValid_ReturnValue_3) {
                    CallFunc_GetFSDGameInstance_ReturnValue = UGameFunctionLibrary::GetFSDGameInstance(this);
                    CallFunc_GetFSDGameInstance_ReturnValue->OnCharacterSelectionStart.Add(this, &InitSpacerig::DB_SelectionStart);
                    CallFunc_GetFSDGameInstance_ReturnValue = UGameFunctionLibrary::GetFSDGameInstance(this);
                    CallFunc_GetFSDGameInstance_ReturnValue->OnCharacterSelectionStop.Add(this, &InitSpacerig::DB_SelectionStop);
                }
                CallFunc_GetWindowManager_ReturnValue = UGameFunctionLibrary::GetWindowManager(this);
                CallFunc_IsValid_ReturnValue_12 = UKismetSystemLibrary::IsValid(CallFunc_GetWindowManager_ReturnValue);
                if (CallFunc_IsValid_ReturnValue_12) {
                    CallFunc_GetWindowManager_ReturnValue = UGameFunctionLibrary::GetWindowManager(this);
                    CallFunc_GetWindowManager_ReturnValue->OnFirstWindowOpened.Add(this, &InitSpacerig::DB_WindowOpened);
                }
                PollUntil = UKismetMathLibrary::FMax(UKismetMathLibrary::Add_FloatFloat(UGameplayStatics::GetRealTimeSeconds(this), 60.0f), PollUntil);
                UKismetSystemLibrary::K2_ClearTimer(this, "SelectPoll");
                CallFunc_K2_SetTimer_ReturnValue_3 = UKismetSystemLibrary::K2_SetTimer(this, "SelectPoll", 0.5f, true, 0.0f, 0.0f);
                TryShow();
                CallFunc_GetFSDGameInstance_ReturnValue_2 = UGameFunctionLibrary::GetFSDGameInstance(this);
                CallFunc_IsValid_ReturnValue_6 = UKismetSystemLibrary::IsValid(CallFunc_GetFSDGameInstance_ReturnValue_2);
                if (CallFunc_IsValid_ReturnValue_6) {
                    CallFunc_GetFSDGameInstance_ReturnValue_2 = UGameFunctionLibrary::GetFSDGameInstance(this);
                    CallFunc_GetFSDGameInstance_ReturnValue_2->OnLocalPlayerCharacterSet.Add(this, &InitSpacerig::DB_LocalCharacter);
                }
                CallFunc_GetLocalPlayerCharacter_ReturnValue = UGameFunctionLibrary::GetLocalPlayerCharacter(this);
                ScanHook(CallFunc_GetLocalPlayerCharacter_ReturnValue);
                return;
            } else {
                UKismetSystemLibrary::Delay(this, 0.5f);
            }
        }
    }
}

void InitSpacerig::InpActEvt_AnyKey_K2Node_InputKeyEvent_0(FKey Key) {
    bool CallFunc_EqualEqual_KeyKey_ReturnValue;
    DB_Data* CallFunc_GetActorOfClass_ReturnValue_2;
    bool CallFunc_IsValid_ReturnValue_10;
    FKey CallFunc_OpenKey_Key;
    bool K2Node_DynamicCast_bSuccess_1;
    Temp_struct_Variable = Key;
    CallFunc_GetActorOfClass_ReturnValue_2 = (DB_Data*)UGameplayStatics::GetActorOfClass(this, DB_Data::StaticClass());
    CallFunc_IsValid_ReturnValue_10 = UKismetSystemLibrary::IsValid(CallFunc_GetActorOfClass_ReturnValue_2);
    if (CallFunc_IsValid_ReturnValue_10) {
        CallFunc_GetActorOfClass_ReturnValue_2->OpenKey(CallFunc_OpenKey_Key);
        CallFunc_EqualEqual_KeyKey_ReturnValue = Temp_struct_Variable == CallFunc_OpenKey_Key;
        if (CallFunc_EqualEqual_KeyKey_ReturnValue) {
            K2Node_DynamicCast_bSuccess_1 = Cast<DB_Window>(UGameFunctionLibrary::GetTopWindow(this)) != nullptr;
            if (K2Node_DynamicCast_bSuccess_1) {
                KeyArmed = false;
                return;
            } else {
                KeyArmed = true;
                KeyArmedAt = UGameplayStatics::GetRealTimeSeconds(this);
                return;
            }
        } else {
            return;
        }
    } else {
        return;
    }
}

void InitSpacerig::InpActEvt_AnyKey_K2Node_InputKeyEvent_1(FKey Key) {
    bool CallFunc_AnyWindowsOpen_ReturnValue;
    DB_Window* CallFunc_Array_Get_Item_1;
    bool CallFunc_BooleanAND_ReturnValue_1;
    bool CallFunc_EqualEqual_KeyKey_ReturnValue_1;
    DB_Data* CallFunc_GetActorOfClass_ReturnValue_3;
    DB_Data* CallFunc_GetActorOfClass_ReturnValue_4;
    TArray<DB_Window*> CallFunc_GetAllWidgetsOfClass_FoundWidgets;
    APlayerController* CallFunc_GetPlayerController_ReturnValue;
    bool CallFunc_Greater_IntInt_ReturnValue_1;
    bool CallFunc_IsValid_ReturnValue_11;
    bool CallFunc_IsValid_ReturnValue_9;
    FKey CallFunc_OpenKey_Key_1;
    DB_Window* K2Node_DynamicCast_AsDB_Window;
    DB_Window* K2Node_DynamicCast_AsDB_Window_2;
    DB_Window* K2Node_DynamicCast_AsDB_Window_3;
    bool K2Node_DynamicCast_bSuccess;
    bool K2Node_DynamicCast_bSuccess_2;
    bool K2Node_DynamicCast_bSuccess_3;
    Temp_struct_Variable = Key;
    CallFunc_GetActorOfClass_ReturnValue_3 = (DB_Data*)UGameplayStatics::GetActorOfClass(this, DB_Data::StaticClass());
    CallFunc_IsValid_ReturnValue_9 = UKismetSystemLibrary::IsValid(CallFunc_GetActorOfClass_ReturnValue_3);
    if (CallFunc_IsValid_ReturnValue_9) {
        CallFunc_GetActorOfClass_ReturnValue_3->OpenKey(CallFunc_OpenKey_Key_1);
        CallFunc_EqualEqual_KeyKey_ReturnValue_1 = Temp_struct_Variable == CallFunc_OpenKey_Key_1;
        if (CallFunc_EqualEqual_KeyKey_ReturnValue_1) {
            K2Node_DynamicCast_AsDB_Window_2 = Cast<DB_Window>(UGameFunctionLibrary::GetTopWindow(this));
            K2Node_DynamicCast_bSuccess_2 = K2Node_DynamicCast_AsDB_Window_2 != nullptr;
            if (K2Node_DynamicCast_bSuccess_2) {
                K2Node_DynamicCast_AsDB_Window_2->Dismiss();
                KeyArmed = false;
                return;
            } else {
                CallFunc_BooleanAND_ReturnValue_1 = UKismetMathLibrary::BooleanAND(KeyArmed, UKismetMathLibrary::Less_FloatFloat(UKismetMathLibrary::Subtract_FloatFloat(UGameplayStatics::GetRealTimeSeconds(this), KeyArmedAt), 1.5f));
                if (CallFunc_BooleanAND_ReturnValue_1) {
                    KeyArmed = false;
                    CallFunc_GetActorOfClass_ReturnValue_4 = (DB_Data*)UGameplayStatics::GetActorOfClass(this, DB_Data::StaticClass());
                    CallFunc_GetWindowManager_ReturnValue = UGameFunctionLibrary::GetWindowManager(this);
                    CallFunc_IsValid_ReturnValue_11 = UKismetSystemLibrary::IsValid(CallFunc_GetWindowManager_ReturnValue);
                    if (CallFunc_IsValid_ReturnValue_11) {
                        CallFunc_GetWindowManager_ReturnValue = UGameFunctionLibrary::GetWindowManager(this);
                        CallFunc_AnyWindowsOpen_ReturnValue = CallFunc_GetWindowManager_ReturnValue->AnyWindowsOpen();
                        if (CallFunc_AnyWindowsOpen_ReturnValue) {
                            return;
                        } else {
                            CallFunc_GetWindowManager_ReturnValue = UGameFunctionLibrary::GetWindowManager(this);
                            K2Node_DynamicCast_AsDB_Window_3 = Cast<DB_Window>(CallFunc_GetWindowManager_ReturnValue->OpenWindowFromClass(DB_Window::StaticClass(), 60, true));
                            K2Node_DynamicCast_bSuccess_3 = K2Node_DynamicCast_AsDB_Window_3 != nullptr;
                            if (K2Node_DynamicCast_bSuccess_3) {
                                K2Node_DynamicCast_AsDB_Window_3->Manual = false;
                                K2Node_DynamicCast_AsDB_Window_3->Data = CallFunc_GetActorOfClass_ReturnValue_4;
                                K2Node_DynamicCast_AsDB_Window_3->Open();
                                return;
                            }
                        }
                    }
                    CallFunc_GetAllWidgetsOfClass_FoundWidgets = {};
                    UWidgetBlueprintLibrary::GetAllWidgetsOfClass(this, (TArray<UUserWidget*>&)CallFunc_GetAllWidgetsOfClass_FoundWidgets, DB_Window::StaticClass(), true);
                    CallFunc_Greater_IntInt_ReturnValue_1 = UKismetMathLibrary::Greater_IntInt(CallFunc_GetAllWidgetsOfClass_FoundWidgets.Num(), 0);
                    if (CallFunc_Greater_IntInt_ReturnValue_1) {
                        CallFunc_GetAllWidgetsOfClass_FoundWidgets.Get(0, CallFunc_Array_Get_Item_1);
                        CallFunc_Array_Get_Item_1->Dismiss();
                        return;
                    } else {
                        CallFunc_GetPlayerController_ReturnValue = UGameplayStatics::GetPlayerController(this, 0);
                        K2Node_DynamicCast_AsDB_Window = Cast<DB_Window>(UWidgetBlueprintLibrary::Create(this, DB_Window::StaticClass(), CallFunc_GetPlayerController_ReturnValue));
                        K2Node_DynamicCast_bSuccess = K2Node_DynamicCast_AsDB_Window != nullptr;
                        if (K2Node_DynamicCast_bSuccess) {
                            K2Node_DynamicCast_AsDB_Window->Manual = true;
                            K2Node_DynamicCast_AsDB_Window->AddToViewport(60);
                            K2Node_DynamicCast_AsDB_Window->Data = CallFunc_GetActorOfClass_ReturnValue_4;
                            CallFunc_GetPlayerController_ReturnValue = UGameplayStatics::GetPlayerController(this, 0);
                            UWidgetBlueprintLibrary::SetInputMode_UIOnlyEx(CallFunc_GetPlayerController_ReturnValue, K2Node_DynamicCast_AsDB_Window, EMouseLockMode::DoNotLock);
                            CallFunc_GetPlayerController_ReturnValue = UGameplayStatics::GetPlayerController(this, 0);
                            CallFunc_GetPlayerController_ReturnValue->bShowMouseCursor = true;
                            K2Node_DynamicCast_AsDB_Window->Open();
                            return;
                        } else {
                            return;
                        }
                    }
                } else {
                    return;
                }
            }
        } else {
            return;
        }
    } else {
        return;
    }
}

void InitSpacerig::TryShow() {
    TSoftClassPtr<UClass> CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue;
    TSoftClassPtr<UClass> CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue_1;
    DB_Data* CallFunc_GetActorOfClass_ReturnValue;
    APlayerController* CallFunc_GetPlayerController_ReturnValue;
    bool CallFunc_IsAttached_Up;
    bool CallFunc_IsValid_ReturnValue;
    bool CallFunc_IsValid_ReturnValue_1;
    bool CallFunc_IsValid_ReturnValue_2;
    FSoftClassPath CallFunc_MakeSoftClassPath_ReturnValue;
    FSoftClassPath CallFunc_MakeSoftClassPath_ReturnValue_1;
    bool CallFunc_Update_Became;
    bool CallFunc_Update_Up;
    TSubclassOf<UUserWidget> K2Node_ClassDynamicCast_AsUser_Widget;
    TSubclassOf<UUserWidget> K2Node_ClassDynamicCast_AsUser_Widget_1;
    bool K2Node_ClassDynamicCast_bSuccess;
    bool K2Node_ClassDynamicCast_bSuccess_1;
    DB_Select* K2Node_DynamicCast_AsDB_Select;
    AFSDPlayerController* K2Node_DynamicCast_AsFSDPlayer_Controller;
    bool K2Node_DynamicCast_bSuccess;
    bool K2Node_DynamicCast_bSuccess_1;
    if (!ClassesTried) {
        ClassesTried = true;
        CallFunc_MakeSoftClassPath_ReturnValue_1 = UKismetSystemLibrary::MakeSoftClassPath("/Game/UI/CharacterSelectionMK2/SCREEN_CharacterSelection_Base.SCREEN_CharacterSelection_Base_C");
        CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue_1 = UKismetSystemLibrary::Conv_SoftClassPathToSoftClassRef(CallFunc_MakeSoftClassPath_ReturnValue_1);
        K2Node_ClassDynamicCast_AsUser_Widget_1 = (UKismetMathLibrary::ClassIsChildOf((UClass*)UKismetSystemLibrary::LoadClassAsset_Blocking(CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue_1), UUserWidget::StaticClass()) ? TSubclassOf<UUserWidget>(UKismetSystemLibrary::LoadClassAsset_Blocking(CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue_1)) : TSubclassOf<UUserWidget>(nullptr));
        K2Node_ClassDynamicCast_bSuccess_1 = K2Node_ClassDynamicCast_AsUser_Widget_1 != nullptr;
        if (K2Node_ClassDynamicCast_bSuccess_1) {
            ScreenClass = K2Node_ClassDynamicCast_AsUser_Widget_1;
        }
        CallFunc_MakeSoftClassPath_ReturnValue = UKismetSystemLibrary::MakeSoftClassPath("/Game/UI/CharacterSelectionMK2/Lobby_BarTop_Countdown.Lobby_BarTop_Countdown_C");
        CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue = UKismetSystemLibrary::Conv_SoftClassPathToSoftClassRef(CallFunc_MakeSoftClassPath_ReturnValue);
        K2Node_ClassDynamicCast_AsUser_Widget = (UKismetMathLibrary::ClassIsChildOf((UClass*)UKismetSystemLibrary::LoadClassAsset_Blocking(CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue), UUserWidget::StaticClass()) ? TSubclassOf<UUserWidget>(UKismetSystemLibrary::LoadClassAsset_Blocking(CallFunc_Conv_SoftClassPathToSoftClassRef_ReturnValue)) : TSubclassOf<UUserWidget>(nullptr));
        K2Node_ClassDynamicCast_bSuccess = K2Node_ClassDynamicCast_AsUser_Widget != nullptr;
        if (K2Node_ClassDynamicCast_bSuccess) {
            AnchorClass = K2Node_ClassDynamicCast_AsUser_Widget;
        }
    }
    CallFunc_IsValid_ReturnValue_2 = UKismetSystemLibrary::IsValid(SelectUI);
    if (CallFunc_IsValid_ReturnValue_2) {
        SelectUI->IsAttached(CallFunc_IsAttached_Up);
        if (CallFunc_IsAttached_Up) {
            goto L_0074;
        } else {
            SelectUI->Detach();
        }
    }
    FindScreen();
    CallFunc_IsValid_ReturnValue_1 = UKismetSystemLibrary::IsValid(ScreenTmp);
    if (CallFunc_IsValid_ReturnValue_1) {
        CallFunc_IsValid_ReturnValue = UKismetSystemLibrary::IsValid(SelectUI);
        if (!CallFunc_IsValid_ReturnValue) {
            CallFunc_GetPlayerController_ReturnValue = UGameplayStatics::GetPlayerController(this, 0);
            K2Node_DynamicCast_AsDB_Select = Cast<DB_Select>(UWidgetBlueprintLibrary::Create(this, DB_Select::StaticClass(), CallFunc_GetPlayerController_ReturnValue));
            K2Node_DynamicCast_bSuccess_1 = K2Node_DynamicCast_AsDB_Select != nullptr;
            if (K2Node_DynamicCast_bSuccess_1) {
                SelectUI = K2Node_DynamicCast_AsDB_Select;
            } else {
                return;
            }
        }
        CallFunc_GetPlayerController_ReturnValue = UGameplayStatics::GetPlayerController(this, 0);
        K2Node_DynamicCast_AsFSDPlayer_Controller = Cast<AFSDPlayerController>(CallFunc_GetPlayerController_ReturnValue);
        K2Node_DynamicCast_bSuccess = K2Node_DynamicCast_AsFSDPlayer_Controller != nullptr;
        if (K2Node_DynamicCast_bSuccess) {
            ZTmp = UKismetMathLibrary::SelectInt(13, 100, K2Node_DynamicCast_AsFSDPlayer_Controller->IsOnSpaceRig);
        } else {
            ZTmp = 100;
        }
        CallFunc_GetActorOfClass_ReturnValue = (DB_Data*)UGameplayStatics::GetActorOfClass(this, DB_Data::StaticClass());
        SelectUI->AttachTo(ScreenTmp, CanvasTmp, CallFunc_GetActorOfClass_ReturnValue, ZTmp);
    } else {
        return;
    }
  L_0074:
    SelectUI->Update(CallFunc_Update_Up, CallFunc_Update_Became);
    return;
}

void InitSpacerig::FindScreen() {
    UUserWidget* CallFunc_Array_Get_Item;
    UUserWidget* CallFunc_Array_Get_Item_1;
    bool CallFunc_BooleanAND_ReturnValue;
    bool CallFunc_BooleanOR_ReturnValue;
    bool CallFunc_BooleanOR_ReturnValue_1;
    bool CallFunc_ClassIsChildOf_ReturnValue;
    TArray<UUserWidget*> CallFunc_GetAllWidgetsOfClass_FoundWidgets;
    TArray<UUserWidget*> CallFunc_GetAllWidgetsOfClass_FoundWidgets_1;
    TArray<UUserWidget*> CallFunc_GetAllWidgetsOfClass_FoundWidgets_2;
    UObject* CallFunc_GetOuterObject_ReturnValue;
    UObject* CallFunc_GetOuterObject_ReturnValue_1;
    UPanelWidget* CallFunc_GetParent_ReturnValue_1;
    bool CallFunc_Greater_IntInt_ReturnValue;
    bool CallFunc_IsValidClass_ReturnValue;
    bool CallFunc_IsValidClass_ReturnValue_1;
    bool CallFunc_IsValidClass_ReturnValue_2;
    bool CallFunc_IsValid_ReturnValue_1;
    bool CallFunc_IsValid_ReturnValue_3;
    bool CallFunc_IsVisible_ReturnValue_1;
    bool CallFunc_Less_IntInt_ReturnValue;
    bool CallFunc_Less_IntInt_ReturnValue_1;
    bool CallFunc_Not_PreBool_ReturnValue;
    bool CallFunc_Not_PreBool_ReturnValue_1;
    UCanvasPanel* K2Node_DynamicCast_AsCanvas_Panel;
    UUserWidget* K2Node_DynamicCast_AsUser_Widget;
    bool K2Node_DynamicCast_bSuccess;
    bool K2Node_DynamicCast_bSuccess_1;
    int32 Temp_int_Array_Index_Variable;
    int32 Temp_int_Array_Index_Variable_1;
    int32 Temp_int_Loop_Counter_Variable;
    int32 Temp_int_Loop_Counter_Variable_1;
    ScreenTmp = nullptr;
    CanvasTmp = nullptr;
    CallFunc_IsValidClass_ReturnValue_1 = UKismetSystemLibrary::IsValidClass(ScreenClass);
    if (CallFunc_IsValidClass_ReturnValue_1) {
        CallFunc_GetAllWidgetsOfClass_FoundWidgets_1 = {};
        UWidgetBlueprintLibrary::GetAllWidgetsOfClass(this, CallFunc_GetAllWidgetsOfClass_FoundWidgets_1, ScreenClass, false);
        CallFunc_Greater_IntInt_ReturnValue = UKismetMathLibrary::Greater_IntInt(CallFunc_GetAllWidgetsOfClass_FoundWidgets_1.Num(), 0);
        if (!CallFunc_Greater_IntInt_ReturnValue) {
            return;
        }
    }
    CallFunc_IsValidClass_ReturnValue_2 = UKismetSystemLibrary::IsValidClass(AnchorClass);
    if (CallFunc_IsValidClass_ReturnValue_2) {
        CallFunc_GetAllWidgetsOfClass_FoundWidgets_2 = {};
        UWidgetBlueprintLibrary::GetAllWidgetsOfClass(this, CallFunc_GetAllWidgetsOfClass_FoundWidgets_2, AnchorClass, false);
        Temp_int_Loop_Counter_Variable = 0;
        Temp_int_Array_Index_Variable = 0;
        while (true) {
            CallFunc_Less_IntInt_ReturnValue_1 = UKismetMathLibrary::Less_IntInt(Temp_int_Loop_Counter_Variable, CallFunc_GetAllWidgetsOfClass_FoundWidgets_2.Num());
            if (CallFunc_Less_IntInt_ReturnValue_1) {
                Temp_int_Array_Index_Variable = Temp_int_Loop_Counter_Variable;
                CallFunc_GetAllWidgetsOfClass_FoundWidgets_2.Get(Temp_int_Array_Index_Variable, CallFunc_Array_Get_Item_1);
                CallFunc_GetOuterObject_ReturnValue = UKismetSystemLibrary::GetOuterObject(CallFunc_Array_Get_Item_1);
                CallFunc_GetOuterObject_ReturnValue_1 = UKismetSystemLibrary::GetOuterObject(CallFunc_GetOuterObject_ReturnValue);
                CallFunc_ClassIsChildOf_ReturnValue = UKismetMathLibrary::ClassIsChildOf(UGameplayStatics::GetObjectClass(CallFunc_GetOuterObject_ReturnValue_1), (UClass*)ScreenClass);
                if (CallFunc_ClassIsChildOf_ReturnValue) {
                    CallFunc_GetAllWidgetsOfClass_FoundWidgets_2.Get(Temp_int_Array_Index_Variable, CallFunc_Array_Get_Item_1);
                    CallFunc_GetOuterObject_ReturnValue = UKismetSystemLibrary::GetOuterObject(CallFunc_Array_Get_Item_1);
                    CallFunc_GetOuterObject_ReturnValue_1 = UKismetSystemLibrary::GetOuterObject(CallFunc_GetOuterObject_ReturnValue);
                    K2Node_DynamicCast_AsUser_Widget = Cast<UUserWidget>(CallFunc_GetOuterObject_ReturnValue_1);
                    K2Node_DynamicCast_bSuccess_1 = K2Node_DynamicCast_AsUser_Widget != nullptr;
                    if (K2Node_DynamicCast_bSuccess_1) {
                        CallFunc_Not_PreBool_ReturnValue_1 = !UKismetSystemLibrary::IsValid(ScreenTmp);
                        CallFunc_IsVisible_ReturnValue_1 = K2Node_DynamicCast_AsUser_Widget->IsVisible();
                        CallFunc_GetParent_ReturnValue_1 = K2Node_DynamicCast_AsUser_Widget->GetParent();
                        CallFunc_BooleanOR_ReturnValue_1 = CallFunc_Not_PreBool_ReturnValue_1 || CallFunc_IsVisible_ReturnValue_1;
                        CallFunc_IsValid_ReturnValue_3 = UKismetSystemLibrary::IsValid(CallFunc_GetParent_ReturnValue_1);
                        CallFunc_BooleanAND_ReturnValue = (K2Node_DynamicCast_AsUser_Widget->IsInViewport() || CallFunc_IsValid_ReturnValue_3) && CallFunc_BooleanOR_ReturnValue_1;
                        if (CallFunc_BooleanAND_ReturnValue) {
                            CallFunc_GetAllWidgetsOfClass_FoundWidgets_2.Get(Temp_int_Array_Index_Variable, CallFunc_Array_Get_Item_1);
                            K2Node_DynamicCast_AsCanvas_Panel = Cast<UCanvasPanel>(CallFunc_Array_Get_Item_1->GetParent());
                            K2Node_DynamicCast_bSuccess = K2Node_DynamicCast_AsCanvas_Panel != nullptr;
                            if (K2Node_DynamicCast_bSuccess) {
                                ScreenTmp = K2Node_DynamicCast_AsUser_Widget;
                                CanvasTmp = K2Node_DynamicCast_AsCanvas_Panel;
                            }
                        }
                    }
                }
                Temp_int_Loop_Counter_Variable = UKismetMathLibrary::Add_IntInt(Temp_int_Loop_Counter_Variable, 1);
            } else {
                break;
            }
        }
    }
    CallFunc_IsValid_ReturnValue_1 = UKismetSystemLibrary::IsValid(ScreenTmp);
    if (CallFunc_IsValid_ReturnValue_1) {
        return;
    } else {
        CallFunc_IsValidClass_ReturnValue = UKismetSystemLibrary::IsValidClass(ScreenClass);
        if (CallFunc_IsValidClass_ReturnValue) {
            CallFunc_GetAllWidgetsOfClass_FoundWidgets = {};
            UWidgetBlueprintLibrary::GetAllWidgetsOfClass(this, CallFunc_GetAllWidgetsOfClass_FoundWidgets, ScreenClass, true);
            Temp_int_Loop_Counter_Variable_1 = 0;
            Temp_int_Array_Index_Variable_1 = 0;
            while (true) {
                CallFunc_Less_IntInt_ReturnValue = UKismetMathLibrary::Less_IntInt(Temp_int_Loop_Counter_Variable_1, CallFunc_GetAllWidgetsOfClass_FoundWidgets.Num());
                if (CallFunc_Less_IntInt_ReturnValue) {
                    Temp_int_Array_Index_Variable_1 = Temp_int_Loop_Counter_Variable_1;
                    CallFunc_Not_PreBool_ReturnValue = !UKismetSystemLibrary::IsValid(ScreenTmp);
                    CallFunc_GetAllWidgetsOfClass_FoundWidgets.Get(Temp_int_Array_Index_Variable_1, CallFunc_Array_Get_Item);
                    CallFunc_BooleanOR_ReturnValue = UKismetMathLibrary::BooleanOR(CallFunc_Not_PreBool_ReturnValue, CallFunc_Array_Get_Item->IsVisible());
                    if (CallFunc_BooleanOR_ReturnValue) {
                        CallFunc_GetAllWidgetsOfClass_FoundWidgets.Get(Temp_int_Array_Index_Variable_1, CallFunc_Array_Get_Item);
                        ScreenTmp = CallFunc_Array_Get_Item;
                    }
                    Temp_int_Loop_Counter_Variable_1 = UKismetMathLibrary::Add_IntInt(Temp_int_Loop_Counter_Variable_1, 1);
                } else {
                    return;
                }
            }
        } else {
            return;
        }
    }
}

void InitSpacerig::SelectPoll() {
    APlayerCharacter* CallFunc_GetLocalPlayerCharacter_ReturnValue;
    bool CallFunc_IsAttached_Up;
    bool CallFunc_IsValid_ReturnValue;
    bool CallFunc_IsValid_ReturnValue_1;
    bool CallFunc_Less_FloatFloat_ReturnValue;
    TakeInput();
    CallFunc_GetLocalPlayerCharacter_ReturnValue = UGameFunctionLibrary::GetLocalPlayerCharacter(this);
    ScanHook(CallFunc_GetLocalPlayerCharacter_ReturnValue);
    TryShow();
    CallFunc_IsValid_ReturnValue_1 = UKismetSystemLibrary::IsValid(SelectUI);
    if (CallFunc_IsValid_ReturnValue_1) {
        SelectUI->IsAttached(CallFunc_IsAttached_Up);
        if (CallFunc_IsAttached_Up) {
            CallFunc_IsValid_ReturnValue = UKismetSystemLibrary::IsValid(SelectUI->Canvas);
            if (CallFunc_IsValid_ReturnValue) {
                goto L_00EF;
            } else {
                return;
            }
        }
    }
    CallFunc_Less_FloatFloat_ReturnValue = UKismetMathLibrary::Less_FloatFloat(UGameplayStatics::GetRealTimeSeconds(this), PollUntil);
    if (CallFunc_Less_FloatFloat_ReturnValue) {
        return;
    }
  L_00EF:
    UKismetSystemLibrary::K2_ClearTimer(this, "SelectPoll");
    return;
}

void InitSpacerig::HideSelect() {
    bool CallFunc_IsValid_ReturnValue;
    CallFunc_IsValid_ReturnValue = UKismetSystemLibrary::IsValid(SelectUI);
    if (CallFunc_IsValid_ReturnValue) {
        SelectUI->Detach();
        return;
    } else {
        return;
    }
}

void InitSpacerig::TakeInput() {
    APlayerController* CallFunc_GetPlayerController_ReturnValue;
    bool CallFunc_IsValid_ReturnValue;
    bool CallFunc_NotEqual_ObjectObject_ReturnValue;
    CallFunc_GetPlayerController_ReturnValue = UGameplayStatics::GetPlayerController(this, 0);
    CallFunc_IsValid_ReturnValue = UKismetSystemLibrary::IsValid(CallFunc_GetPlayerController_ReturnValue);
    if (CallFunc_IsValid_ReturnValue) {
        CallFunc_GetPlayerController_ReturnValue = UGameplayStatics::GetPlayerController(this, 0);
        CallFunc_NotEqual_ObjectObject_ReturnValue = UKismetMathLibrary::NotEqual_ObjectObject(CallFunc_GetPlayerController_ReturnValue, InputPC);
        if (CallFunc_NotEqual_ObjectObject_ReturnValue) {
            CallFunc_GetPlayerController_ReturnValue = UGameplayStatics::GetPlayerController(this, 0);
            EnableInput(CallFunc_GetPlayerController_ReturnValue);
            CallFunc_GetPlayerController_ReturnValue = UGameplayStatics::GetPlayerController(this, 0);
            InputPC = CallFunc_GetPlayerController_ReturnValue;
            return;
        } else {
            return;
        }
    } else {
        return;
    }
}

void InitSpacerig::ScanHook(APlayerCharacter* Dwarf) {
    bool CallFunc_BooleanAND_ReturnValue;
    bool CallFunc_IsValid_ReturnValue_1;
    CallFunc_BooleanAND_ReturnValue = UKismetSystemLibrary::IsValid(Dwarf) && UKismetMathLibrary::NotEqual_ObjectObject(Dwarf, ScanChar);
    if (CallFunc_BooleanAND_ReturnValue) {
        ScanChar = Dwarf;
        CallFunc_IsValid_ReturnValue_1 = UKismetSystemLibrary::IsValid(ScanChar->InventoryComponent);
        if (CallFunc_IsValid_ReturnValue_1) {
            ScanChar->InventoryComponent->OnItemEquipped.Add(this, &InitSpacerig::ScanEquipped);
            ScanChar->InventoryComponent->OnItemUnequipped.Add(this, &InitSpacerig::ScanUnequipped);
            return;
        } else {
            return;
        }
    } else {
        return;
    }
}

void InitSpacerig::ScanEquipped(AItem* Item) {
    bool CallFunc_EqualEqual_ObjectObject_ReturnValue;
    DB_Data* CallFunc_GetActorOfClass_ReturnValue;
    APlayerController* CallFunc_GetPlayerController_ReturnValue;
    bool CallFunc_IsValid_ReturnValue;
    bool CallFunc_IsValid_ReturnValue_1;
    bool CallFunc_IsValid_ReturnValue_2;
    bool CallFunc_IsValid_ReturnValue_3;
    DB_Scan* K2Node_DynamicCast_AsDB_Scan;
    bool K2Node_DynamicCast_bSuccess;
    CallFunc_IsValid_ReturnValue_3 = UKismetSystemLibrary::IsValid(ScanChar);
    if (CallFunc_IsValid_ReturnValue_3) {
        CallFunc_EqualEqual_ObjectObject_ReturnValue = UKismetMathLibrary::EqualEqual_ObjectObject(Item, ScanChar->InventoryComponent->LaserPointerItem);
        if (CallFunc_EqualEqual_ObjectObject_ReturnValue) {
            CallFunc_IsValid_ReturnValue_2 = UKismetSystemLibrary::IsValid(ScanUI);
            if (!CallFunc_IsValid_ReturnValue_2) {
                CallFunc_GetActorOfClass_ReturnValue = (DB_Data*)UGameplayStatics::GetActorOfClass(this, DB_Data::StaticClass());
                CallFunc_IsValid_ReturnValue_1 = UKismetSystemLibrary::IsValid(CallFunc_GetActorOfClass_ReturnValue);
                if (CallFunc_IsValid_ReturnValue_1) {
                    CallFunc_GetPlayerController_ReturnValue = UGameplayStatics::GetPlayerController(this, 0);
                    K2Node_DynamicCast_AsDB_Scan = Cast<DB_Scan>(UWidgetBlueprintLibrary::Create(this, DB_Scan::StaticClass(), CallFunc_GetPlayerController_ReturnValue));
                    K2Node_DynamicCast_bSuccess = K2Node_DynamicCast_AsDB_Scan != nullptr;
                    if (K2Node_DynamicCast_bSuccess) {
                        ScanUI = K2Node_DynamicCast_AsDB_Scan;
                        K2Node_DynamicCast_AsDB_Scan->Data = CallFunc_GetActorOfClass_ReturnValue;
                        CallFunc_GetActorOfClass_ReturnValue->ScanUI = K2Node_DynamicCast_AsDB_Scan;
                        K2Node_DynamicCast_AsDB_Scan->AddToViewport(-5);
                    } else {
                        return;
                    }
                } else {
                    return;
                }
            }
            ScanUI->Point(ScanChar->InventoryComponent->LaserPointerItem);
            return;
        } else {
            CallFunc_IsValid_ReturnValue = UKismetSystemLibrary::IsValid(ScanUI);
            if (CallFunc_IsValid_ReturnValue) {
                ScanUI->Point(nullptr);
                return;
            } else {
                return;
            }
        }
    } else {
        return;
    }
}

void InitSpacerig::ScanUnequipped(AItem* Item) {
    bool CallFunc_EqualEqual_ObjectObject_ReturnValue;
    bool CallFunc_IsValid_ReturnValue;
    bool CallFunc_IsValid_ReturnValue_1;
    CallFunc_IsValid_ReturnValue_1 = UKismetSystemLibrary::IsValid(ScanChar);
    if (CallFunc_IsValid_ReturnValue_1) {
        CallFunc_EqualEqual_ObjectObject_ReturnValue = UKismetMathLibrary::EqualEqual_ObjectObject(Item, ScanChar->InventoryComponent->LaserPointerItem);
        if (CallFunc_EqualEqual_ObjectObject_ReturnValue) {
            CallFunc_IsValid_ReturnValue = UKismetSystemLibrary::IsValid(ScanUI);
            if (CallFunc_IsValid_ReturnValue) {
                ScanUI->Point(nullptr);
                return;
            } else {
                return;
            }
        } else {
            return;
        }
    } else {
        return;
    }
}


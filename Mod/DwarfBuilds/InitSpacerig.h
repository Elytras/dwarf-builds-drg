// Decompiled from /Game/_DwarfBuilds/InitSpacerig by AssetGen/tools/bpdecomp.py; edit freely, it is source now.
#pragma once
#include "DwarfBuilds.h"
class InitSpacerig : public DB_Mod {
public:
    bool KeyArmed;
    float KeyArmedAt;
    DB_Select* SelectUI;
    TSubclassOf<UUserWidget> ScreenClass;
    TSubclassOf<UUserWidget> AnchorClass;
    bool ClassesTried;
    UUserWidget* ScreenTmp;
    UCanvasPanel* CanvasTmp;
    int32 ZTmp = 100;
    float PollUntil;
    APlayerController* InputPC;
    APlayerCharacter* ScanChar;
    DB_Scan* ScanUI;
    void DB_LocalCharacter(APlayerCharacter* PlayerCharacter);
    void DB_WindowOpened();
    void DB_SelectionStop();
    void DB_SelectionStart(ECharselectionCameraLocation selectionLocation);
    // The decompiler drops a class's input key bindings: B (or the key from the hub page) is read from every key, down and up.
    UE_INPUT_KEY("AnyKey", Pressed, NoConsume) void InpActEvt_AnyKey_K2Node_InputKeyEvent_0(FKey Key);
    UE_INPUT_KEY("AnyKey", Released, NoConsume) void InpActEvt_AnyKey_K2Node_InputKeyEvent_1(FKey Key);
    void TryShow();
    void FindScreen();
    void SelectPoll();
    void HideSelect();
    void TakeInput();
    void ScanHook(APlayerCharacter* Dwarf);
    void ScanEquipped(AItem* Item);
    void ScanUnequipped(AItem* Item);
protected:
    void ReceiveEndPlay(TEnum<EEndPlayReason> EndPlayReason);
    void ReceiveBeginPlay();
private:
    UWindowManager* CallFunc_GetWindowManager_ReturnValue;   // shared by several events
    TDelegate<void()> K2Node_CreateDelegate_OutputDelegate;   // shared by several events
    TDelegate<void()> K2Node_CreateDelegate_OutputDelegate_1;   // shared by several events
    TDelegate<void()> K2Node_CreateDelegate_OutputDelegate_3;   // shared by several events
    FKey Temp_struct_Variable;   // shared by several events
};

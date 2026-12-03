// Decompiled from /Game/_DwarfBuilds/UI/DB_GrenadeCard by AssetGen/tools/bpdecomp.py; edit freely, it is source now.
#include "../DwarfBuilds.h"

namespace UI {

void DB_GrenadeCard::BndEvt__DB_GrenadeCard_PicBtn_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature() {
    bool CallFunc_BooleanAND_ReturnValue;
    APlayerController* CallFunc_GetOwningPlayer_ReturnValue;
    bool CallFunc_IsValid_ReturnValue_2;
    FText CallFunc_ItemTip_Body;
    FText CallFunc_ItemTip_Category;
    UTexture2D* CallFunc_ItemTip_Icon;
    FText CallFunc_ItemTip_Title;
    bool CallFunc_MoreInfo_On;
    bool CallFunc_NotEqual_ObjectObject_ReturnValue;
    DB_Tip* K2Node_DynamicCast_AsDB_Tip;
    bool K2Node_DynamicCast_bSuccess;
    CallFunc_BooleanAND_ReturnValue = UKismetMathLibrary::BooleanAND(UKismetSystemLibrary::IsValid(GearItem), UKismetSystemLibrary::IsValid(Data));
    if (CallFunc_BooleanAND_ReturnValue) {
        CallFunc_NotEqual_ObjectObject_ReturnValue = UKismetMathLibrary::NotEqual_ObjectObject(GearItem, ItemTipFor);
        if (CallFunc_NotEqual_ObjectObject_ReturnValue) {
            CallFunc_IsValid_ReturnValue_2 = UKismetSystemLibrary::IsValid(ItemTip);
            if (!CallFunc_IsValid_ReturnValue_2) {
                CallFunc_GetOwningPlayer_ReturnValue = this->GetOwningPlayer();
                K2Node_DynamicCast_AsDB_Tip = Cast<DB_Tip>(UWidgetBlueprintLibrary::Create(this, DB_Tip::StaticClass(), CallFunc_GetOwningPlayer_ReturnValue));
                K2Node_DynamicCast_bSuccess = K2Node_DynamicCast_AsDB_Tip != nullptr;
                if (K2Node_DynamicCast_bSuccess) {
                    ItemTip = K2Node_DynamicCast_AsDB_Tip;
                    Data->RegisterTip(ItemTip);
                } else {
                    return;
                }
            }
            Data->ItemTip(GearItem, CallFunc_ItemTip_Title, CallFunc_ItemTip_Category, CallFunc_ItemTip_Body, CallFunc_ItemTip_Icon);
            ItemTip->Set(CallFunc_ItemTip_Title, CallFunc_ItemTip_Category, CallFunc_ItemTip_Body, FLinearColor(1.0f, 0.332452f, 0.0f, 1.0f), CallFunc_ItemTip_Icon);
            ItemTip->SetExtra(FText(), FText());
            PicBtn->SetToolTip(ItemTip);
            ItemTipFor = GearItem;
        }
        ItemTip->SetVisibility(ESlateVisibility::HitTestInvisible);
        Data->MoreInfo(CallFunc_MoreInfo_On);
        ItemTip->ShowExtra(CallFunc_MoreInfo_On);
        return;
    } else {
        return;
    }
}

void DB_GrenadeCard::Show(FString Label, UItemID* Item, TArray<int32>& Choices) {
    bool CallFunc_BooleanAND_ReturnValue;
    FText CallFunc_ItemVisual_Category;
    UTexture2D* CallFunc_ItemVisual_Fill;
    UTexture2D* CallFunc_ItemVisual_Line;
    FText CallFunc_ItemVisual_Name;
    GearItem = Item;
    PicBtn->SetToolTip(nullptr);
    ItemTipFor = nullptr;
    CallFunc_BooleanAND_ReturnValue = UKismetMathLibrary::BooleanAND(UKismetSystemLibrary::IsValid(Item), UKismetSystemLibrary::IsValid(Data));
    if (CallFunc_BooleanAND_ReturnValue) {
        Data->ItemVisual(Item, CallFunc_ItemVisual_Name, CallFunc_ItemVisual_Category, CallFunc_ItemVisual_Line, CallFunc_ItemVisual_Fill);
        NameText->SetText(CallFunc_ItemVisual_Name);
        NameText->SetColorAndOpacity(FSlateColor(FLinearColor(1.0f, 1.0f, 1.0f, 1.0f), ESlateColorStylingMode::UseColor_Specified));
        PicFill->SetBrushFromTexture(CallFunc_ItemVisual_Fill, true);
        PicLine->SetBrushFromTexture(CallFunc_ItemVisual_Line, true);
        PicLine->SetVisibility(ESlateVisibility::HitTestInvisible);
        PicFill->SetVisibility(ESlateVisibility::HitTestInvisible);
        return;
    } else {
        NameText->SetText("UNKNOWN");
        NameText->SetColorAndOpacity(FSlateColor(FLinearColor(0.36625f, 0.30947f, 0.19462f, 1.0f), ESlateColorStylingMode::UseColor_Specified));
        PicLine->SetVisibility(ESlateVisibility::Hidden);
        PicFill->SetVisibility(ESlateVisibility::Hidden);
        return;
    }
}

}   // namespace UI

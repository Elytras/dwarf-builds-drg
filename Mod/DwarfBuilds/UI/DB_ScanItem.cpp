// Decompiled from /Game/_DwarfBuilds/UI/DB_ScanItem by AssetGen/tools/bpdecomp.py; edit freely, it is source now.
#include "../DwarfBuilds.h"

namespace UI {

void DB_ScanItem::Show(UItemID* Item, UOverclockUpgrade* Overclock, FLinearColor Tint, bool WithOc) {
    bool CallFunc_BooleanAND_ReturnValue;
    bool CallFunc_BooleanAND_ReturnValue_1;
    bool CallFunc_IsValid_ReturnValue_3;
    FText CallFunc_ItemVisual_Category;
    UTexture2D* CallFunc_ItemVisual_Fill;
    UTexture2D* CallFunc_ItemVisual_Line;
    FText CallFunc_ItemVisual_Name;
    FText CallFunc_OverclockTip_Body;
    FText CallFunc_OverclockTip_Category;
    FLinearColor CallFunc_OverclockTip_Color;
    UTexture2D* CallFunc_OverclockTip_Frame;
    UTexture2D* CallFunc_OverclockTip_Icon;
    FText CallFunc_OverclockTip_Title;
    FSlateColor K2Node_MakeStruct_SlateColor;
    ESlateVisibility K2Node_Select_Default;
    ESlateVisibility K2Node_Select_Default_1;
    ESlateVisibility K2Node_Select_Default_2;
    bool Temp_bool_Variable;
    bool Temp_bool_Variable_2;
    ESlateVisibility Temp_byte_Variable;
    ESlateVisibility Temp_byte_Variable_1;
    ESlateVisibility Temp_byte_Variable_2;
    ESlateVisibility Temp_byte_Variable_3;
    ESlateVisibility Temp_byte_Variable_4;
    ESlateVisibility Temp_byte_Variable_5;
    SilLine->SetColorAndOpacity(Tint);
    SilFill->SetColorAndOpacity(Tint);
    Rule->SetColorAndOpacity(Tint);
    CallFunc_BooleanAND_ReturnValue_1 = UKismetMathLibrary::BooleanAND(UKismetSystemLibrary::IsValid(Item), UKismetSystemLibrary::IsValid(Data));
    if (CallFunc_BooleanAND_ReturnValue_1) {
        Data->ItemVisual(Item, CallFunc_ItemVisual_Name, CallFunc_ItemVisual_Category, CallFunc_ItemVisual_Line, CallFunc_ItemVisual_Fill);
        NameText->SetText(CallFunc_ItemVisual_Name);
        SilFill->SetBrushFromTexture(CallFunc_ItemVisual_Fill, true);
        SilLine->SetBrushFromTexture(CallFunc_ItemVisual_Line, true);
        Temp_byte_Variable_4 = ESlateVisibility::HitTestInvisible;
        Temp_byte_Variable_5 = ESlateVisibility::Collapsed;
        Temp_bool_Variable_2 = UKismetSystemLibrary::IsValid(CallFunc_ItemVisual_Line);
        SilBox->SetVisibility(Temp_bool_Variable_2 == false ? Temp_byte_Variable_5 : Temp_bool_Variable_2 == true ? Temp_byte_Variable_4 : K2Node_Select_Default_2);
    } else {
        NameText->SetText("UNKNOWN");
        SilBox->SetVisibility(ESlateVisibility::Collapsed);
    }
    if (WithOc) {
        OcRow->SetVisibility(ESlateVisibility::HitTestInvisible);
        CallFunc_BooleanAND_ReturnValue = UKismetMathLibrary::BooleanAND(UKismetSystemLibrary::IsValid(Overclock), UKismetSystemLibrary::IsValid(Data));
        if (CallFunc_BooleanAND_ReturnValue) {
            Data->OverclockTip(Overclock, CallFunc_OverclockTip_Title, CallFunc_OverclockTip_Category, CallFunc_OverclockTip_Body, CallFunc_OverclockTip_Icon, CallFunc_OverclockTip_Color, CallFunc_OverclockTip_Frame);
            OcName->SetText(CallFunc_OverclockTip_Title);
            K2Node_MakeStruct_SlateColor.SpecifiedColor = CallFunc_OverclockTip_Color;
            K2Node_MakeStruct_SlateColor.ColorUseRule = ESlateColorStylingMode::UseColor_Specified;
            OcName->SetColorAndOpacity(K2Node_MakeStruct_SlateColor);
            OcFrame->SetBrushFromTexture(CallFunc_OverclockTip_Frame, false);
            OcFrame->SetColorAndOpacity(CallFunc_OverclockTip_Color);
            Temp_byte_Variable_2 = ESlateVisibility::HitTestInvisible;
            Temp_byte_Variable_3 = ESlateVisibility::Hidden;
            CallFunc_IsValid_ReturnValue_3 = UKismetSystemLibrary::IsValid(CallFunc_OverclockTip_Frame);
            OcFrame->SetVisibility(CallFunc_IsValid_ReturnValue_3 == false ? Temp_byte_Variable_3 : CallFunc_IsValid_ReturnValue_3 == true ? Temp_byte_Variable_2 : K2Node_Select_Default);
            OcIcon->SetBrushFromTexture(CallFunc_OverclockTip_Icon, false);
            CallFunc_IsValid_ReturnValue_3 = UKismetSystemLibrary::IsValid(CallFunc_OverclockTip_Frame);
            OcIcon->SetColorAndOpacity(UKismetMathLibrary::SelectColor(FLinearColor(1.0f, 1.0f, 1.0f, 1.0f), CallFunc_OverclockTip_Color, CallFunc_IsValid_ReturnValue_3));
            Temp_byte_Variable = ESlateVisibility::HitTestInvisible;
            Temp_byte_Variable_1 = ESlateVisibility::Collapsed;
            Temp_bool_Variable = UKismetSystemLibrary::IsValid(CallFunc_OverclockTip_Icon);
            OcBox->SetVisibility(Temp_bool_Variable == false ? Temp_byte_Variable_1 : Temp_bool_Variable == true ? Temp_byte_Variable : K2Node_Select_Default_1);
            return;
        } else {
            OcName->SetText("NO OVERCLOCK");
            OcName->SetColorAndOpacity(FSlateColor(FLinearColor(0.36625f, 0.30947f, 0.19462f, 1.0f), ESlateColorStylingMode::UseColor_Specified));
            OcBox->SetVisibility(ESlateVisibility::Collapsed);
            return;
        }
    } else {
        OcRow->SetVisibility(ESlateVisibility::Collapsed);
        return;
    }
}

}   // namespace UI

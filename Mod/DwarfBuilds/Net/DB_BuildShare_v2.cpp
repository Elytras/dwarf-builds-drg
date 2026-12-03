// Decompiled from /Game/_DwarfBuilds/Net/DB_BuildShare_v2 by AssetGen/tools/bpdecomp.py; edit freely, it is source now.
#include "../DwarfBuilds.h"

namespace Net {

void DB_BuildShare_v2::Server_SetCode(FString NewCode) {
    FString CallFunc_Array_Get_Item;
    bool CallFunc_BooleanAND_ReturnValue;
    bool CallFunc_BooleanAND_ReturnValue_1;
    bool CallFunc_GreaterEqual_IntInt_ReturnValue;
    bool Temp_bool_True_if_break_was_hit_Variable;
    int32 Temp_int_Array_Index_Variable;
    int32 Temp_int_Loop_Counter_Variable;
    CallFunc_BooleanAND_ReturnValue = UKismetMathLibrary::BooleanAND(UKismetMathLibrary::LessEqual_IntInt(UKismetStringLibrary::Len(NewCode), 600), UKismetStringLibrary::StartsWith(NewCode, "DB1:", ESearchCase::CaseSensitive));
    if (CallFunc_BooleanAND_ReturnValue) {
        SetCode_Chars = UKismetStringLibrary::GetCharacterArrayFromString(NewCode);
        SetCode_Clean = true;
        Temp_bool_True_if_break_was_hit_Variable = false;
        Temp_int_Loop_Counter_Variable = 0;
        Temp_int_Array_Index_Variable = 0;
        while (true) {
            CallFunc_BooleanAND_ReturnValue_1 = UKismetMathLibrary::BooleanAND(!Temp_bool_True_if_break_was_hit_Variable, UKismetMathLibrary::Less_IntInt(Temp_int_Loop_Counter_Variable, SetCode_Chars.Num()));
            if (CallFunc_BooleanAND_ReturnValue_1) {
                Temp_int_Array_Index_Variable = Temp_int_Loop_Counter_Variable;
                SetCode_Chars.Get(Temp_int_Array_Index_Variable, CallFunc_Array_Get_Item);
                CallFunc_GreaterEqual_IntInt_ReturnValue = UKismetMathLibrary::GreaterEqual_IntInt(UKismetStringLibrary::FindSubstring("ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789:-.", CallFunc_Array_Get_Item, true, false, -1), 0);
                if (!CallFunc_GreaterEqual_IntInt_ReturnValue) {
                    SetCode_Clean = false;
                    Temp_bool_True_if_break_was_hit_Variable = true;
                }
                Temp_int_Loop_Counter_Variable = UKismetMathLibrary::Add_IntInt(Temp_int_Loop_Counter_Variable, 1);
            } else if (SetCode_Clean) {
                FlushNetDormancy();
                PerksKnown = true;
                UNetPushModelHelpers::MarkPropertyDirtyFromRepIndex(this, 12, "PerksKnown");
                FlushNetDormancy();
                FromPlayer = true;
                UNetPushModelHelpers::MarkPropertyDirtyFromRepIndex(this, 13, "FromPlayer");
                FlushNetDormancy();
                Code = NewCode;
                UNetPushModelHelpers::MarkPropertyDirtyFromRepIndex(this, 11, "Code");
                ForceNetUpdate();
                Tell();
                return;
            } else {
                return;
            }
        }
    } else {
        return;
    }
}

void DB_BuildShare_v2::ReceiveBeginPlay() {
    Tell();
    return;
}

void DB_BuildShare_v2::Tell() {
    DB_Data* K2Node_DynamicCast_AsDB_Data;
    bool K2Node_DynamicCast_bSuccess;
    K2Node_DynamicCast_AsDB_Data = Cast<DB_Data>(UGameplayStatics::GetActorOfClass(this, DB_Data::StaticClass()));
    K2Node_DynamicCast_bSuccess = K2Node_DynamicCast_AsDB_Data != nullptr;
    if (K2Node_DynamicCast_bSuccess) {
        K2Node_DynamicCast_AsDB_Data->LinkChanged(this);
        return;
    } else {
        return;
    }
}

void DB_BuildShare_v2::OnRep_Player() {
    Tell();
    return;
}

}   // namespace Net

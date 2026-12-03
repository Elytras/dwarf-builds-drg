// Decompiled from /Game/_DwarfBuilds/Net/DB_BuildShare_v2 by AssetGen/tools/bpdecomp.py; edit freely, it is source now.
#pragma once
#include "../DwarfBuilds.h"
namespace Net {
class DB_BuildShare_v2 : public AActor {
public:
    DB_BuildShare_v2() {
        bAlwaysRelevant = true;
        bReplicates = true;
        NetUpdateFrequency = 0.5f;
    }
    UE_REPLICATED_USING(AFSDPlayerState*, Player, OnRep_Player);
    UE_REPLICATED(FString, Code);
    UE_REPLICATED(bool, PerksKnown);
    UE_REPLICATED(bool, FromPlayer);
    TArray<FString> SetCode_Chars;
    bool SetCode_Clean;
    UE_SERVER UE_RELIABLE void Server_SetCode(FString NewCode);
    void Tell();
    void OnRep_Player();
protected:
    void ReceiveBeginPlay();
};
}   // namespace Net

// Decompiled from /Game/_DwarfBuilds/DB_Hub by AssetGen/tools/bpdecomp.py; edit freely, it is source now.
#pragma once
#include "DwarfBuilds.h"
class DB_Hub : public AActor, public ::Game::_ModHub::IHubMod {
public:
    UE_CLASS("/Game/_DwarfBuilds/DB_Hub", "DB_Hub_C");
    DB_HubPage* Page;
    void ModHubOpened();
    void ModHubClosed();
    void ModRegistered(TScriptInterface<::Game::_ModHub::IHub> Hub);
    void GetModInfo(FText& ModName, FText& ModAuthor, FText& ModVersion);
    void GetModPages(TArray<TScriptInterface<::Game::_ModHub::IHubPageWidget>>& HubPages);
};

// The mod as a hub without EMM lists it (Mod Hub, Unified UI): DB_Mod spawns this in place of DB_Hub when EMM's
// IHubLook is missing but Mod Hub's IHubMod is there. Its one page, DB_Notice, says where the builds are. It names
// nothing of EMM's, so it loads wherever a hub's interfaces do.
#pragma once
#include "DwarfBuilds.h"
class DB_HubLite : public AActor, public ::IHubMod {
public:
    UE_CLASS("/Game/_DwarfBuilds/DB_HubLite", "DB_HubLite_C");
    DB_Notice* Page;   // made on the first ask
    void ModHubOpened();
    void ModHubClosed();
    void ModRegistered(TScriptInterface<::IHub> Hub);
    void GetModInfo(FText& ModName, FText& ModAuthor, FText& ModVersion);
    void GetModPages(TArray<TScriptInterface<::IHubPageWidget>>& HubPages);
};

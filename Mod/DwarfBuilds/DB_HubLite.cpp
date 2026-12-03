// DB_HubLite: Dwarf Builds in a hub without EMM.
#include "DwarfBuilds.h"

void DB_HubLite::ModHubOpened() {
}

void DB_HubLite::ModHubClosed() {
}

void DB_HubLite::ModRegistered(TScriptInterface<::IHub> Hub) {
}

void DB_HubLite::GetModInfo(FText& ModName, FText& ModAuthor, FText& ModVersion) {
    ModName = "Dwarf Builds";
    ModAuthor = "rodionmasalov";
    ModVersion = "0.2.0+assetgen";
}

void DB_HubLite::GetModPages(TArray<TScriptInterface<::IHubPageWidget>>& HubPages) {
    if (!UKismetSystemLibrary::IsValid(Page))
        Page = Cast<DB_Notice>(UWidgetBlueprintLibrary::Create(this, DB_Notice::StaticClass(), nullptr));
    HubPages = {Page};
}

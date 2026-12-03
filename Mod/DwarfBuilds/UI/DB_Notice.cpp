// DB_Notice: the page a hub without EMM shows.
#include "../DwarfBuilds.h"

void DB_Notice::HubPageOpened() {
}

void DB_Notice::HubPageClosed() {
}

void DB_Notice::GetPageInfo(FText& PageName) {
    PageName = "Dwarf Builds";
}

void DB_Notice::GetContainerMode(bool& bStretchToContainer) {
    bStretchToContainer = false;
}

// Dwarf Builds' page in a hub that is not Elytras Mod Manager's (Mod Hub, Unified UI): one paragraph saying where the
// builds are. The builds page proper (DB_Window) is made of EMM's widgets and cannot load without EMM; this one names
// only the engine, the game's fonts and Mod Hub's page interface. DB_HubLite hands it to the hub.
#pragma once
#include "../DwarfBuilds.h"
namespace UI {
class DB_Notice : public UUserWidget, public ::IHubPageWidget {
public:
    UE_CLASS("/Game/_DwarfBuilds/UI/DB_Notice", "DB_Notice_C");
    UE_WIDGET(UVerticalBox, Root);
    UE_WIDGET(UTextBlock, TitleText);
    UE_WIDGET(UTextBlock, BodyText);
    DB_Notice() {
        Root->AddChild(TitleText);
        TitleText->Text = "Dwarf Builds needs Elytras Mod Manager's hub";
        TitleText->Font.FontObject = &Assets::Art::Fonts::Rift_Soft;
        TitleText->Font.TypefaceFontName = "Rift Soft Bold";
        TitleText->Font.Size = 26;
        UVerticalBoxSlot* BodyText_Slot = Cast<UVerticalBoxSlot>(Root->AddChild(BodyText));
        BodyText_Slot->Padding.Top = 10.0f;
        BodyText->Text = "The mod is running: the class selection screen shows your team's builds, and your build is "
                         "shared with the lobby. The page with every player's build and the build codes is made of "
                         "Elytras Mod Manager's widgets, so it opens only in EMM 3's hub (F7), not in this one. EMM "
                         "1.0.2 from mod.io has no hub and is too old. This build has no B key.";
        BodyText->Font.FontObject = &Assets::Art::Fonts::Acumin_Pro_Condensed;
        BodyText->Font.TypefaceFontName = "Condensed Normal";
        BodyText->Font.Size = 17;
        BodyText->AutoWrapText = true;
    }
    void HubPageOpened();
    void HubPageClosed();
    void GetPageInfo(FText& PageName);
    void GetContainerMode(bool& bStretchToContainer);
};
}   // namespace UI

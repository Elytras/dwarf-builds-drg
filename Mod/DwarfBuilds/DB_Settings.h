// Decompiled from /Game/_DwarfBuilds/DB_Settings by AssetGen/tools/bpdecomp.py; edit freely, it is source now.
#pragma once
#include "DwarfBuilds.h"
class DB_Settings : public USaveGame {
public:
    bool MoreInfo;
    FKey OpenKey = FKey{"B"};   // the decompiler drops a native struct default
    bool ScanEnabled = true;
};

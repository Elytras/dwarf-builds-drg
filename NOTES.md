# Notes: the AssetGen build

## Origin and licence

Dwarf Builds is by byrodi (Rodion Masalov), MIT licensed:

> Copyright (c) 2026 Rodion Masalov. Permission is hereby granted, free of charge, to any person obtaining a copy of
> this software ... The above copyright notice and this permission notice shall be included in all copies or
> substantial portions of the Software.

The full text is [LICENSE](LICENSE). The pak carries it too, as `FSD/Content/_DwarfBuilds/LICENSE.txt`
(from `Mod/Bundle`). Upstream is [byrodi/dwarf-builds-drg](https://github.com/byrodi/dwarf-builds-drg) (remote
`upstream`).

## What this fork is

Upstream writes its Blueprints with a UE 4.27 editor commandlet (BPForge) from a Python spec (`Tools/dwarfbuilds`).
This fork is the same mod as C++ that [AssetGen](https://github.com/Elytras/CPP-to-blueprint-compiler) compiles
straight to cooked assets: `Mod/DwarfBuilds`, built by `Mod/mods.yaml`.

Since 2026-12-03 the sources are AssetGen's `bpdecomp_emit.py` output of upstream's released `dwarfbuilds-0.8.0` pak
(GitHub release v0.8.0), so the build behaves as 0.8.0 does. To move to a later upstream release, decompile its pak
again and redo the edits below:

```
python AssetGen/tools/pak.py extract dwarfbuilds.pak <x> _DwarfBuilds
python AssetGen/tools/bpdecomp_emit.py <x>/FSD/Content <out> --mod /Game/_DwarfBuilds=DwarfBuilds --raw <raw>
```

(in Git Bash, with `MSYS_NO_PATHCONV=1`: it rewrites `/Game/...` into a Windows path, and the run then decompiles
nothing).

## Edits after the decompile

The output did not compile or run as it came. Each of these was done by hand:

- `DwarfBuilds.h`: the UeApi includes by their rooted path, `ModHub.h` in place of the UeApi's `Game/IHub*.h`, no
  `Objects.h`, and `UI/DB_Column.h` before `UI/DB_Window.h` (the window holds columns).
- SDK spellings: `playerID`, `Upgrades`, `Name_0`, `isEmpty`.
- Enum constants where the decompiler wrote integers: `EItemUpgradeStatus` in `DB_Data::ApplyPart`,
  `ESlateVisibility` in every `SetVisibility`.
- `DB_Settings.OpenKey = FKey{"B"}`: the decompiler drops a native struct's default (its NOTES line says so).
- `InitSpacerig` and `InitCave`: `UE_INPUT_KEY("AnyKey", Pressed, NoConsume)` and `(..., Released, ...)` on the two
  `InpActEvt_AnyKey_K2Node_InputKeyEvent_*` handlers. **The decompiler drops a class's input key bindings without a
  word**: the first build had no `InputKeyDelegateBinding` export and the B key did nothing.
- `DB_TakeDialog`: the "equip after saving" checkbox holds its row through an overlay (`EquipWrap`), because AssetGen
  cannot tell the slot class of a `UCheckBox`'s content. It looks and behaves as before.
- `DB_Hub::GetModInfo` says `0.8.0+assetgen`, to tell this build from upstream's in a hub's list.
- `ModHub.h` declares Mod Hub's interfaces with `UE_COOKED`, so they are imported, not cooked: a copy in this pak
  would stand in for the hub's own.

Dropped by the decompiler and left so: zero `FGuid` defaults of a few scratch variables, and the
`DefaultSceneRoot` overrides of the actors.

## Checked against upstream's cook

- Replicated surface: `netsurface.py --write` of upstream's extracted 0.8.0 content and of this build are the same
  file, and equal `Mod/netcontract.json` (unchanged since 0.2.0): `DB_PerkShare_v1`, and `DB_BuildShare_v2` with
  `Server_SetCode`. bpbuild packs no build that changes it.
- Exports: per asset, the count of exports of each class equals upstream's, bar one `Function` more or less per
  class (AssetGen lays out event graphs its own way; `DB_Hub` has stubs for the interface functions it leaves out)
  and the take dialog's overlay.
- The pak holds upstream's 25 assets, plus `AssetRegistry.bin` and the licence.

## Seen in game (drgq, CL-169161, build 129a6e5)

- Mod Hub 1.2.5 without EMM: `DB_Hub_C` is in the world (`20261203-192949-dwarfbuilds-080-modhub-no-emm`).
- EMM: the hub lists "Dwarf Builds 0.8.0+assetgen" with one page, the open key and the loadout scan switch
  (`20261203-192954-dwarfbuilds-080-emm`).
- The key handlers open the window, filled with the player's loadout (`20261203-193811-dwarfbuilds-080-bkey2`).
  drgq's `invoke` cannot pass an `FKey` (it zeroes the argument), so the job set the open key to None in memory
  and called the pressed and released handlers by name. **Not seen:** the engine routing a real B press to those
  handlers. The `InputKeyDelegateBinding` export is there as in upstream's cook; press B once by hand.

## Hubs

The mod needs no hub: the window opens on B (`DB_Settings.OpenKey`). `InitSpacerig` / `InitCave` load `DB_Hub` by
path, so it loads only where a hub's `/Game/_ModHub` interfaces are: Mod Hub, Unified UI, or Elytras Mod Manager
(which embeds them). Its page, `DB_HubPage`, holds the key and the loadout scan switch.

History: from 2026-11-23 to 2026-12-03 this fork was a hand-edited port of 0.2.0 whose builds were a page made of
EMM's widgets, with no key. Players without EMM 3 reported it as not working: under Mod Hub alone nothing was
listed (drgq `20261203-183213-dwarfbuilds-169161-modhub-no-emm`). That page is in git before `feat/upstream-0.8`.

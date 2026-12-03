# Dwarf Builds

[![Latest release](https://img.shields.io/github/v/release/byrodi/dwarf-builds-drg)](https://github.com/byrodi/dwarf-builds-drg/releases/latest)
[![License](https://img.shields.io/github/license/byrodi/dwarf-builds-drg?cacheSeconds=3600)](LICENSE)
[![mod.io](https://img.shields.io/badge/mod.io-Dwarf%20Builds-07c1d8)](https://mod.io/g/drg/m/dwarf-builds)

Deep Rock Galactic mod: see your whole team's builds in game and share them as build codes.

Share builds at [dwarfbuilds.rodi.sh](https://dwarfbuilds.rodi.sh). The site source is [byrodi/dwarf-builds-web](https://github.com/byrodi/dwarf-builds-web),
included here as the `Web` submodule.

![The class selection screen with Dwarf Builds: the team's builds on the left, your own on the right](.github/images/cover.jpg)

## Features

- Press B to see every player's weapons, upgrades, overclocks, equipment and perks. With
  [Mod Hub](https://mod.io/g/drg/m/mod-hub) the key can be changed on the mod's page there.
- Each build card shows the equipped grenade and both pickaxe upgrade tiers.
- The class selection screen shows your team's builds next to yours.
- Hold the laser pointer on a teammate: their weapons, overclocks, grenade and perks float around them.
- Copy any build as a short code, or paste one to preview it.
- TAKE BUILD saves a code into one of your loadouts, using only what you own.
- BROWSE opens the build website in the Steam overlay.
- Client-side: other players do not need the mod.

The game does not send a client other players' perks, and only part of their upgrades. When the host runs the mod
too, every player who has it shares their full build and perks with everyone; players without it show what the
game sends. Lobbies can mix this version, 0.1.0 and players without the mod.

## Screenshots

**Loadout scan (laser pointer).** Hold the pointer on a teammate: their weapons with overclocks, grenade and perks
float around them in their class colour. To turn this off, clear **LOADOUT SCAN** on the Dwarf Builds page in Mod Hub.

![The loadout scan: a Driller under the laser pointer with Cryo Cannon, Colette Wave Cooker and Impact Axe floating around them](.github/images/loadout-scan.jpg)

**The window (B).** One column per player: weapons with every upgrade tier, overclocks, equipment and perks,
with tooltips in the game's style.

![The Dwarf Builds window with four players: weapons, overclocks, equipment and perks of everyone in the lobby](.github/images/team-window.jpg)

**TAKE BUILD.** Save a teammate's build into one of your loadout slots; only what you own is applied.

![The TAKE BUILD dialog: loadout slots A to Z and the option to equip the loadout after saving](.github/images/take-build.jpg)

**Build codes.** Paste a code on the BUILD CODE tab, check the preview, then take it.

![The BUILD CODE tab: a pasted code shown as a full build, with TAKE BUILD](.github/images/build-code.jpg)

**The website.** Find and share builds on the Dwarf Builds website ([source](https://github.com/byrodi/dwarf-builds-web)); BROWSE opens it
in the Steam overlay.

![The Dwarf Builds website: builds shared by players, filtered by class, weapon and overclock](.github/images/website.jpg)

## Installation

This fork is upstream's 0.8.0 built from C++ (below). Build it and add `Mod/out/DwarfBuilds_P.pak` to
[mint](https://github.com/trumank/mint) as a local mod, then install the profile. It needs no other mod: the window
opens on B, and with [Mod Hub](https://mod.io/g/drg/m/mod-hub), Unified UI or Elytras Mod Manager installed the mod's
page there changes the key and switches the loadout scan.

Do not install it beside the upstream release from [mod.io](https://mod.io/g/drg/m/dwarf-builds): both ship the same
`/Game/_DwarfBuilds` files, and only one of the two loads. A lobby can mix the two builds: the replicated classes are
the same.

## Usage

| Key or button | What it does |
| --- | --- |
| Laser pointer held on a teammate | Their weapons, overclocks, grenade and perks float around them. |
| B (or your key from Mod Hub) | Opens the window (when no other game window is open). The same key or Escape closes it. |
| TEAM | Everyone in the lobby, one column per player. |
| BUILD CODE | Paste a code, preview it, take it into a loadout, copy or publish your own. |
| BROWSE | The website in the Steam overlay. |

Copy a code on the website, then press PASTE FROM CLIPBOARD on the BUILD CODE tab.

## Building from source

The mod is C++ that [AssetGen](https://github.com/Elytras/CPP-to-blueprint-compiler) compiles to cooked Blueprints
(`Mod/DwarfBuilds`, see [NOTES.md](NOTES.md)). No Unreal editor or project is needed. You need:

- AssetGen, built as its README says (Windows: `AssetGen.sln`, Release x64; Linux: CMake), with LLVM clang 20 on
  `PATH` and Python 3 with `pyyaml`.
- The game's API as C++ headers: [DRG-Blueprint-Cpp-SDK](https://github.com/Elytras/DRG-Blueprint-Cpp-SDK)'s `UeApi`.
- `UnrealPak.exe` from Unreal Engine 4.27 (on `PATH` or in `UNREALPAK`) to pack the pak.

```
git clone https://github.com/Elytras/CPP-to-blueprint-compiler.git AssetGen
git clone https://github.com/Elytras/DRG-Blueprint-Cpp-SDK.git SDK
git clone <this repository> dwarf-builds-drg
python AssetGen/tools/bpbuild.py dwarf-builds-drg/Mod <the SDK's UeApi folder> AssetGen/x64/Release/assetgen.exe
```

The pak lands in `Mod/out/DwarfBuilds_P.pak`. The build refuses to pack when the replicated surface differs from
upstream's (`Mod/netcontract.json`), so a lobby can mix this build and the mod.io release.

The logo texture ships as upstream cooked it (`Mod/Bundle`), since AssetGen does not write textures. `Tools` is
upstream's BPForge spec and website export, kept for reference; this fork does not build from it.

## Credits

The idea and the window layout come from [Build Inspector](https://mod.io/g/drg/m/build-inspector) by
AssemblyStorm. Dwarf Builds is a remake with its own assets and code.

## License

[MIT](LICENSE)

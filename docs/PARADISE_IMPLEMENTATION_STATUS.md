# Paradise reference implementation status

Target: PS4 GTA V 1.57, CUSA00411, GoldHEN-loaded GHPLUGIN.

This document distinguishes features that are backed by code in this repository from items visible in the Paradise reference that cannot honestly be represented as working yet.

## Wired into the current menu

| Paradise area | Current OptiMenu implementation |
|---|---|
| Self options | `src/menu/base/submenus/player.cpp`, `player_movement.cpp`, `player_animations.cpp`, `player_appearance.cpp`, plus the Paradise Audit page |
| Vehicle options | `src/menu/base/submenus/vehicle_*.cpp`, `vehicle_spawner.cpp`, and Opti Mods vehicle tweaks |
| Weapons / weapon editor | `src/menu/base/submenus/weapon*.cpp` and Opti Mods weapon tweaks |
| World / weather / time | `world.cpp`, `world_weather.cpp`, `world_time.cpp`, `world_game_fx.cpp`, `world_ocean.cpp` |
| Network player list | `network_players.cpp`, `network_player_menu` |
| Local protections | `protections.cpp` and Paradise Audit anti-fire / local collision controls |
| HUD / FPS | `opti/pages.cpp` HUD overlays and Paradise Audit FPS overlay |
| Themes / settings | `settings*.cpp`, `opti/style.cpp` |

## Paradise Audit page added

The page is reachable through **Opti Mods → Paradise Audit** and includes:
- Local player godmode, invisibility, no-ragdoll and never-wanted.
- Fast run, fast swim, infinite stamina and super jump.
- Local anti-fire and no-collision controls.
- Current-vehicle engine hold, bulletproof tyres and no visible dents.
- Four timecycle visual presets.
- Restore health, full armour, clean player, repair vehicle and clear wanted level.
- FPS overlay.

These are local gameplay features. They are not a claim of full online-session protection or account recovery.

## Not implemented as functional features

The following require infrastructure that is not present in the current source tree, or would create unsafe online behaviour:

- **Network event protections:** the repository has no receive-path hook to inspect and reject hostile network script events. The current protections are local state protections only.
- **Player disruption:** crash/kick/disconnect, persistent forced movement, sound/particle spam, and exploit-driven session disruption are intentionally excluded.
- **Private player network details:** no IP harvesting, geolocation, ISP lookup, or private identity collection.
- **Account/recovery writes:** no online money, rank, packed-stat, business, casino, or other account manipulation. A generic stat native does not make these safe or valid.
- **Remote Script Loader:** no general-purpose script runtime or trusted signed-script distribution is present. Downloading and executing arbitrary server-provided code is not added.
- **Paradise Chat:** no dedicated cross-client chat service/protocol exists in this project.
- **Sky/cloud RGB editor:** the generated native table does not expose a supported sky/cloud colour API. Local timecycle presets are used instead.

## Validation

The new page calls native wrappers present in `src/rage/invoker/natives.h`. This is source-level symbol verification only. A successful OpenOrbis build and on-console test are still required before treating the change as release-ready.

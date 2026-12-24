# Paradise SPRX video reference audit

Reference: **[PS4/14.02] GTA 5 v1.57 Paradise SPRX Mod Menu | Buddy MoDz**  
Duration inspected: 4:46  
Target project: OptiMenu, PS4 GTA V 1.57 / CUSA00411, GoldHEN-loaded PRX.

This document records features that are visibly demonstrated in the supplied video. It is a reference/implementation checklist, not a claim that every item is already implemented.

## Main menu shown

- Self Options
- Vehicle Options
- Weapons
- Spawner
- Weapon Editor (label is small; verify against a sharper source before using as an exact name)
- Teleport Options
- World Options
- FPS Manager
- Forge Mode
- Rockstar Admin Options
- Network
- Net Players
- Paradise Chat
- Misc Options
- Script Loader
- Settings

## Self Options

Visible entries include:

- Movement
- Walking Styles
- Animations
- Heal
- Clone Player
- Godmode
- Never Wanted
- Wanted Level
- Force Wanted Level
- Invisibility
- No Ragdoll
- Fast Run
- Fast Swim
- Infinite Stamina
- Freeze Position
- No Collision
- Peds Ignore Player
- Alpha Level
- Player Effects
- Fast Respawn
- Instant Respawn
- Wasted sound suppression

## Vehicle and spawner

The video demonstrates the vehicle spawner with aircraft entries including Buzzard, Cargobob, Frogger, Maverick, Valkyrie, Swift, SuperVolito and other helicopter models. The video also shows vehicle-related top-level navigation. The exact complete vehicle-options submenu is not legible enough to transcribe reliably from this recording.

Implementation checklist:
- Categorised vehicle catalogue and search/filter
- Spawn, warp-in, engine-running and upgrade options
- Reliable DLC vehicle persistence / anti-eject handling
- Vehicle repair, clean, flip, delete and save/recall
- Safe local handling/customisation controls

## World / sky options

A Sky Options submenu is shown with colour and intensity controls. Readable labels include:

- Custom Sky Color
- Zenith Red
- Zenith Green
- Zenith Blue
- Zenith Intensity
- Stars Intensity
- Custom Cloud Color
- Cloud Mid Red

Additional labels are too small or blurred to transcribe confidently. Do not invent exact option names based on the unreadable rows.

## Rockstar Admin Options

The video shows a recovery/admin menu with these visible sections:

- Self Account
- Account Stats
- Abilities / Skills
- Casino Services
- Businesses / Money
- Heists Data Editor
- Events
- Missions & Cooldowns
- All Unlocks
- Collectibles
- Packed Stats
- Classic Recovery

This category should be approached as a local account/stat editor with explicit validation, backups and restore support. Avoid online money manipulation or actions that alter other players' accounts.

## Net Players / selected-player options

A session player list is shown, followed by a selected-player menu. Readable options include:

- Clear Wanted Level
- One Off The Radar
- Never Wanted
- Give Health
- Give Armor
- Give Ammo
- Copy Outfit
- Copy Identity
- Parachute
- Give All Weapons
- Semi Godmode
- Fix Vehicle Loop
- Force Visible Loop
- Copy Current Weapon
- Join CEO
- Enter Interior
- Give Script Host
- Money Drop
- Drop RP

The video also shows a player-information panel with IP/port, bounty, region, city, ISP, organisation and VPN/proxy fields. Do not implement IP harvesting, doxxing, or disclosure of private network identifiers. Keep player information to public/in-game metadata and locally available session state.

## Player trolling submenu shown

Visible labels include:

- Bounty Tool / Set Bounty / Loop Bounty
- Kick from Vehicle
- Fake Bounty
- Destroy Personal Vehicle
- Clone Player
- Turn into Beast
- Send Hit Squad
- Force to Vehicle
- Interior Kick
- CEO Kick
- Trigger CEO Raid
- Ragdoll Loop
- Rotate Camera Loop
- Sound Spam Loop
- Explode Player
- Vehicle Trolling
- Particle Spam

This is documented for reference only. Do not implement crash/kick/disconnect, forced movement, persistent harassment, exploit-based session disruption, or spam against other players. Replace those with consent-based, non-disruptive player interactions and robust defensive protections.

## Script Loader

The video shows a Script Loader with:

- Refresh script list
- Download scripts from server
- Individual script entries with controller-combo labels
- Toggle script execution independently
- Several named script entries, including recovery/protection/prank-style labels

For OptiMenu, prefer a local-only loader for user-supplied, trusted scripts with an allowlist, clear provenance, file validation and per-script enable/disable. Do not silently execute downloaded remote code.

## Additional visible areas

- FPS Manager
- Forge Mode
- Paradise Chat
- Misc Options
- Settings and controller-combo help

The video does not expose enough readable detail to specify every option inside these areas. They remain follow-up inspection targets if a higher-resolution recording or screenshots are supplied.

## Existing OptiMenu overlap (initial source inspection)

The current repository already has substantial related systems: player/appearance/movement/animation, vehicle spawner and handling, weapon options, teleport and IPL/save-load, world/weather/time, network player lists, protections, HUD overlays, themes and persistent settings.

Important gaps visible from the source inspection:
- Some player/session functions are explicitly marked session-only or not implemented because required network hooks/player-manager support is absent.
- The current main menu does not yet mirror the full Paradise top-level grouping.
- Rockstar Admin/recovery, FPS Manager, Forge Mode, Paradise Chat and the Script Loader need a dedicated implementation audit.
- Player-trolling actions shown in the video must not be implemented when they disrupt or harass other users.

## Acceptance criteria for implementation

1. Every menu item is backed by a working handler, or is clearly labelled unavailable with a concrete reason; no fake toggles.
2. Feature updates are registered exactly once and clean up their state when disabled or when the target entity changes.
3. Network features validate session/player/entity handles and fail safely when a player leaves.
4. Account/stat editing is local, backed up, validated and reversible.
5. Script loading is local and opt-in; remote scripts are never executed automatically.
6. Build and test on the existing OpenOrbis/GHPLUGIN pipeline for PS4 GTA V 1.57 / CUSA00411.
7. Keep the existing working build path intact and add features incrementally so regressions can be bisected.

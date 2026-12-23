# OptiMenu

\<p align="center">
&#x20; \<strong>OptiMenu — GTA V 1.57 PlayStation 4 Mod Menu\</strong>
\</p>

\<p align="center">   A standalone PS4 GTA V mod menu project based on the InsulinGTAV architecture and inspired by the Ozark menu. \</p>

\<p align="center">   \<img src="[https://img.shields.io/badge/Platform-PlayStation%204-blue?style=for-the-badge](https://img.shields.io/badge/Platform-PlayStation%204-blue?style=for-the-badge)" />   \<img src="[https://img.shields.io/badge/Game-GTA%20V%201.57-green?style=for-the-badge](https://img.shields.io/badge/Game-GTA%20V%201.57-green?style=for-the-badge)" />   \<img src="[https://img.shields.io/badge/Firmware-13.52-orange?style=for-the-badge](https://img.shields.io/badge/Firmware-13.52-orange?style=for-the-badge)" />   \<img src="[https://img.shields.io/badge/Loader-GoldHEN-purple?style=for-the-badge](https://img.shields.io/badge/Loader-GoldHEN-purple?style=for-the-badge)" />   \<img src="[https://img.shields.io/badge/Language-C%2B%2B-blue?style=for-the-badge](https://img.shields.io/badge/Language-C%2B%2B-blue?style=for-the-badge)" /> \</p>

---

## Overview

**OptiMenu** is a PlayStation 4-focused Grand Theft Auto V mod menu project targeting GTA V version **1.57**, with a standalone GoldHEN-loaded PRX architecture.

The project builds upon the InsulinGTAV foundation and takes inspiration from the original Ozark menu layout and feature organisation.

OptiMenu aims to provide a comprehensive and customisable mod menu, featuring player modifications, vehicle customisation, world manipulation, session management, protections, spawning utilities and extensive configuration options.

Unlike traditional PC mod menus, OptiMenu is designed specifically around the PS4 environment and the OpenOrbis toolchain.

## Target Platform

| Component            | Target               |
| -------------------- | -------------------- |
| Platform             | PlayStation 4        |
| Game                 | Grand Theft Auto V   |
| Game Version         | 1.57                 |
| Title ID             | CUSA00411            |
| Architecture         | x86-64               |
| Module Format        | PRX                  |
| Loader               | GoldHEN              |
| Development Language | C++                  |
| Build System         | CMake                |
| Compiler             | OpenOrbis Clang/LLVM |

**Important:** Compatibility depends on the game executable, firmware environment, native addresses and runtime implementation. The target configuration does not imply verified compatibility with every firmware or game installation.

---

## Features

OptiMenu contains a broad collection of menu categories and functionality organised into a hierarchical menu system.

### Player

- Player modifications
- Character appearance
- Model changing
- Wardrobe and outfit management
- Animations and scenarios
- Movement modifications
- Particle effects
- Hand trails
- Clipsets

### Vehicle

- Vehicle spawning
- Vehicle management
- Vehicle customisation
- Performance modifications
- Handling adjustments
- Vehicle health
- Vehicle boost
- Gravity controls
- Vehicle movement
- Vehicle weapons
- Vehicle effects
- Neon customisation
- Wheels and tyres
- Respray options
- Vehicle saving and loading

### Weapon

- Weapon modifications
- Weapon management
- Weapon modifiers
- Ammo modifications
- Explosion editor
- Explosion gun
- Particle gun
- Entity gun
- Gravity gun
- Aim assistance
- Weapon purchasing and giving utilities

### Network

- Session management
- Player management
- Recent players
- Friend utilities
- Account options
- Player information
- Crew customisation
- Player appearance and identity options
- Session finder
- Host toolkit
- Global chat
- Network configuration

### Protections

- Entity event protections
- Network event protections
- Presence event protections
- Join blocking
- Spawn blocking
- Spawn ghosting
- Spawn rate limits
- Anti-detection configuration
- Protection reactions
- Event management

### World

- Weather controls
- Time controls
- World effects
- Ocean modifications
- Train controls
- Traffic light modifications
- Bullet tracers
- Area clearing
- Waypoint utilities
- Local entity management
- Game FX configuration

### Teleport

- Directional teleportation
- IPL management
- Location management
- Saved locations
- Teleport configuration
- Store locations

### Spawner

- Vehicle spawner
- Pedestrian spawner
- Object spawner
- Building spawner
- Modded vehicle options
- Spawn settings
- Spawned entity management
- Vehicle garage
- Save and load functionality

### Miscellaneous

- Camera controls
- Aerial camera
- HUD modifications
- Display configuration
- Radio controls
- Model swapping
- Texture swapping
- Dispatch configuration
- ScriptHook integration

### Settings

- Menu themes
- Colour configuration
- Fonts
- Textures
- Hotkeys
- Menu positioning
- Translation options
- Streamer mode
- Configuration presets

*Feature availability depends on the implementation and compatibility of individual modules.*

---

## Project Architecture

OptiMenu uses a native PS4 plugin architecture.

The project is compiled into a GoldHEN-compatible PRX module using the OpenOrbis PS4 Toolchain.

The build system uses CMake to discover and compile C++ source files throughout the `src/` directory.

The project also uses a freestanding STL configuration to avoid unnecessary dependencies on the standard C++ runtime.

### Build configuration

- C++17
- No exceptions
- No RTTI
- Freestanding STL
- OpenOrbis Clang/LLVM
- LLVM LLD linker
- CMake-based compilation
- GoldHEN GHPLUGIN target

### Repository structure

```text
OptiMenu/
│
├── .vscode/
│   └── VS Code configuration
│
├── assets/
│   └── Project assets
│
├── cmake/
│   ├── oo-ps4-toolchain.cmake
│   └── OrbisTargets.cmake
│
├── docs/
│   └── superpowers/
│
├── src/
│   └── Menu source files
│
├── tests/
│   └── Project tests
│
├── tools/
│   └── Development utilities
│
├── CMakeLists.txt
├── CMakePresets.json
├── build.bat
├── build.sh
├── ozark_tree.txt
└── README.md
```

---

## Requirements

Before compiling OptiMenu, make sure you have:

1. OpenOrbis PS4 Toolchain.
2. LLVM Clang compiler.
3. LLVM LLD linker.
4. CMake 3.20 or newer.
5. Ninja build system (Windows native builds).
6. Windows with WSL or a native Linux environment.

### OpenOrbis Toolchain

Download and configure the official toolchain:

[https://github.com/OpenOrbis/OpenOrbis-PS4-Toolchain](https://github.com/OpenOrbis/OpenOrbis-PS4-Toolchain)

The `OO_PS4_TOOLCHAIN` environment variable must point to your OpenOrbis toolchain installation.

For Linux or WSL:

```bash
export OO_PS4_TOOLCHAIN=/path/to/OpenOrbis/PS4Toolchain
```

Make sure the toolchain's compiler and linker binaries are available.

---

## Building

OptiMenu supports Windows, Linux and WSL build environments.

### Windows

Run:

```bat
build.bat
```

To remove previous build files:

```bat
build.bat clean
```

When building natively on Windows, ensure CMake, Clang and Ninja are installed and available.

Alternatively, the Windows build script can use an existing WSL toolchain installation.

### Linux / WSL

Run:

```bash
bash build.sh
```

To clean the build directory:

```bash
bash build.sh clean
```

The build script automatically configures CMake and compiles the project.

### Manual CMake build

You can also build manually:

```bash
cmake -B build -S . \
  -DCMAKE_TOOLCHAIN_FILE=cmake/oo-ps4-toolchain.cmake

cmake --build build
```

---

## Build Output

After a successful compilation, the generated plugin is located at:

```text
build/OptiMenu.prx
```

The PRX is intended for use in a compatible GoldHEN plugin-loading environment.

The output directory is excluded from version control.

---

## Visual Studio Code

OptiMenu includes VS Code configuration for development.

Open the repository in Visual Studio Code and use:

```text
Ctrl + Shift + B
```

The configured build task invokes the appropriate Windows or Linux build script.

For IntelliSense support, configure `OO_PS4_TOOLCHAIN` in the environment used by VS Code.

Remote WSL is recommended when using a Linux-based OpenOrbis toolchain from Windows.

---

## Development

OptiMenu is structured to allow individual menu categories and modules to be maintained independently.

When contributing:

- Keep new functionality within the existing source organisation.
- Follow the established menu hierarchy.
- Keep PS4-specific code compatible with the OpenOrbis environment.
- Avoid introducing unnecessary standard-library dependencies.
- Ensure new source files are included by the CMake source discovery configuration.
- Test changes before submitting pull requests.

---

## Credits & Acknowledgements

OptiMenu builds upon and takes inspiration from existing PlayStation 4 homebrew and GTA V development projects.

Special thanks to:

- **OpenOrbis** — PS4 homebrew toolchain and development infrastructure.
- **GoldHEN** — PS4 homebrew environment and plugin loading.
- **InsulinGTAV / InsulinEngine** — Plugin architecture and development foundation.
- **Ozark** — Original menu inspiration and feature organisation.
- **PS4 homebrew community** — Research, documentation and development contributions.

All original authors retain ownership of their respective work.

---

## Disclaimer

OptiMenu is provided for educational, research and homebrew development purposes.

This project is unofficial and is not affiliated with, endorsed by, or associated with Rockstar Games, Take-Two Interactive or Sony Interactive Entertainment.

To create a built prx from source, copy this repo url and paste into claude and prompt 'build the prx from this repo'

Grand Theft Auto and PlayStation are trademarks of their respective owners.

Use of modifications in online environments may violate game terms of service and can result in account restrictions or bans.

You are responsible for how you use, modify and distribute this software.

---

## License

This project is distributed under the MIT License.

See [`LICENSE`](LICENSE) for the full license text.

---

\<p align="center">
&#x20; \<strong>OptiMenu\</strong>
&#x20; \<br>
&#x20; PlayStation 4 · Grand Theft Auto V · GoldHEN
&#x20; \<br>\<br>
&#x20; \<a href="[https://github.com/OptiTronOffical/OptiMenu](https://github.com/OptiTronOffical/OptiMenu)">GitHub Repository\</a>
\</p>

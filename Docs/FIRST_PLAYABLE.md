# First playable prototype

## Current source milestone

The initial C++ foundation is in place for Unreal Engine 5.8.4:

- Game module, game target and editor target
- Default game mode and player character
- Third-person camera with a V-key first-person/third-person toggle
- WASD movement, mouse look, Space jump, Left Shift sprint
- E interaction line trace (currently reports the hit actor on screen)

## Controls

| Input | Action |
|---|---|
| W / A / S / D | Move |
| Mouse | Look |
| Space | Jump |
| Left Shift | Sprint |
| V | Switch camera |
| E | Interaction trace |

## Open locally

1. Install Unreal Engine 5.8.4 through Epic Games Launcher.
2. Install Visual Studio 2022 with the Desktop development with C++ and Game development with C++ workloads.
3. Clone this repository to a local drive.
4. Right-click `SecretOfHethra.uproject` and generate Visual Studio project files.
5. Open the project in Unreal Editor and allow the C++ modules to compile.
6. Create the first test map in the editor and set it as the editor startup map.

## Build automation

The GitHub Actions workflow is intentionally restricted to a self-hosted Windows runner labelled `Windows` and `UnrealEngine`. Configure the runner with Unreal Engine 5.8.4 and set the machine-level environment variable `UE_ROOT` to the engine installation directory. GitHub-hosted runners do not include Unreal Engine.

This source milestone is not yet a finished game: there are no authored city levels, character meshes, animation sets, NPC content, UI assets or packaged executable in this commit.

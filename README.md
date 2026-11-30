# Secret of Hethra

An original third-person / first-person open-world anime-inspired action-adventure game set in Hethra City.

## Project status

**Pre-production / Unreal project setup.** This repository currently contains project documentation and setup files. It does not yet contain a playable Unreal Engine project or a Windows executable.

## First playable milestone

Build a compact, polished Hethra City neighbourhood that proves the core game loop:
- Playable male protagonist
- Switchable third-person and first-person camera
- Walking, running, sprinting, jumping and interaction
- Interactable NPCs and basic dialogue
- One explorable city block and apartment interior
- One introductory investigation mission
- Original HUD with health/stamina, objective tracker, interaction prompts and time

Later milestones expand into vehicles, shops, phone, relationships, districts, schedules, weather, combat and the central mystery.

## Requirements

- Unreal Engine 5.8.x (target the latest installed 5.8 hotfix; 5.8.4 is the latest hotfix verified for this setup)
- Windows 10/11 64-bit
- Visual Studio 2022 v17.14 or newer, with Desktop development with C++ and Game development with C++ workloads
- DirectX 12-capable GPU

## Repository layout

- `Docs/` — design, roadmap and build notes
- `Config/`, `Content/`, `Source/` — Unreal project directories
- `.github/workflows/` — CI/build automation

## Build status

A Windows `.exe` is **not available yet**. Unreal projects must be packaged using a matching installed Unreal Engine toolchain. Automated packaging requires a self-hosted Windows runner with the matching Unreal Engine version installed and configured; standard GitHub-hosted runners do not include Unreal Engine.

## Releases and download parts

Playable builds will be published as versioned GitHub Releases, not committed into the source tree. Large packages can be divided into numbered parts with checksums and extraction instructions.

## Original content

All game code, story, characters, environments, music and other assets must be original or properly licensed. Do not add copyrighted assets from other games.

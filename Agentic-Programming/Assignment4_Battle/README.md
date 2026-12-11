# Assignment 4: RPG Tournament Battle

This project improves the original Lab 4 RPG tournament. It preserves the original idea of generating multiple NPCs and battling them until one remains, while adding safe ownership, reproducible randomness, battle logs, experience updates, final statistics, and a turn limit that guarantees termination.

## Build and run

From this directory in PowerShell:

```powershell
.\build.ps1
.\Battle.exe
```

The direct compile command is:

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude src\main.cpp src\Game.cpp src\InputHelper.cpp src\RPG.cpp -o Battle.exe
```

Assignment 4 is a standalone improved tournament project within `Agentic-Programming`. It is not yet part of a unified application menu.

## Improvements

- Uses `std::unique_ptr` instead of raw owning pointers, so players are released automatically.
- Uses a `std::set` of live player indexes to select two distinct active combatants.
- Uses a fixed random seed so the demonstration is reproducible.
- Logs every battle round, turn, hit, miss, and remaining hit count.
- Awards experience and updates the winning character's level.
- Uses a maximum of 50 turns per battle as a safety guard.
- Prints final statistics for every NPC and identifies the tournament champion.
- Lets the user configure the NPC count and random seed through validated input.
- Uses `InputHelper` to keep numeric configuration validation separate from tournament logic.

## Validation

From a clean checkout, run:

```powershell
.\build.ps1
.\Battle.exe
```

The fixed random seed makes the demonstration reproducible. The tested run can configure the NPC count and seed, complete the tournament, identify a champion, print final statistics, and terminate normally. Invalid numbers are rejected and reprompted.

### Build and run evidence

![Assignment 4 build and run output](images/build-and-run.svg)

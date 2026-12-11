# Assignment 3: RPG Combatant and Battle

This project improves the original Lab 3 `RPG` class demonstration. It preserves the original character statistics idea and adds an abstract `Combatant` base class, derived player and enemy classes, virtual combat behavior, input validation, and a complete player-versus-enemy battle loop.

## Build and run

From this directory in PowerShell:

```powershell
.\build.ps1
.\RPG.exe
```

The direct compile command is:

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude src\main.cpp src\Battle.cpp src\Combatant.cpp src\InputHelper.cpp src\PlayerCharacter.cpp src\EnemyCharacter.cpp -o RPG.exe
```

Assignment 3 is a standalone improved project within `Agentic-Programming`. It is not yet part of a unified application menu.

## Design improvements

- `Combatant` is an abstract base class with virtual `attackDamage()` and `roleName()` functions.
- `PlayerCharacter` and `EnemyCharacter` provide different derived combatant roles.
- `Battle` calls combat behavior through base-class references, demonstrating polymorphism.
- `InputHelper` centralizes non-empty text and choice validation instead of duplicating prompts.
- Attack and defend actions are validated.
- Health cannot fall below zero.
- The battle has a maximum turn limit so it always terminates.

## Validation

From a clean checkout, run:

```powershell
.\build.ps1
.\RPG.exe
```

The tested workflow rejects an invalid action, completes a player-versus-enemy battle, reports the winner, and exits cleanly. Blank names use the documented `Hero` default. The program has no external input files; missing-file testing does not apply.

### Build and run evidence

![Assignment 3 build and run output](images/build-and-run.svg)

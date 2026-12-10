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
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude src\main.cpp src\Battle.cpp src\Combatant.cpp src\PlayerCharacter.cpp src\EnemyCharacter.cpp -o RPG.exe
```

## Design improvements

- `Combatant` is an abstract base class with virtual `attackDamage()` and `roleName()` functions.
- `PlayerCharacter` and `EnemyCharacter` provide different derived combatant roles.
- `Battle` calls combat behavior through base-class references, demonstrating polymorphism.
- Attack and defend actions are validated.
- Health cannot fall below zero.
- The battle has a maximum turn limit so it always terminates.

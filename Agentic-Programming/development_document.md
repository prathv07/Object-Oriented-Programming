# Assignment 6 Development Document

## Project

**OOP Toolkit: Improving Previous C++ Assignments with Codex**

Repository: <https://github.com/prathv07/Object-Oriented-Programming/tree/main/Agentic-Programming>

## 1. Scope and purpose

This project improves Assignments 1 through 4 while preserving their original purposes. The improvements focus on organization, reproducible builds, user interaction, validation, object-oriented design, testing, and documentation.

The original Lab files remain available as references. Improved versions are kept in `Agentic-Programming` and do not replace the original lab implementations.

Assignment 5 was primarily a quiz about inheritance and polymorphism. Its concepts are applied to the quiz and RPG projects where appropriate.

The improved projects are separate executables:

- `Assignment1`: reproducible Hello World setup.
- `Assignment2_Quiz`: question-bank generation and scored quiz.
- `Assignment3_RPG`: player-versus-enemy RPG battle.
- `Assignment4_Battle`: multi-NPC RPG tournament.

## 2. Agent roles

### Developer Agent

- Reads this document and inspects files before editing.
- Implements one approved feature at a time.
- Preserves useful original behavior.
- Compiles the changed project and reports changed files.

### Evaluator Agent

- Reviews implementation against this document.
- Checks design, OOP principles, scope, and regressions.
- Recommends corrections without changing files unless approved.

### Tester Agent

- Compiles and runs the projects.
- Tests normal workflows, invalid input, malformed data, and termination.
- Reports each test as pass or fail.

The human programmer reviews each stage before the next stage begins.

## 3. Improvements to previous assignments

| Assignment | Improvement |
|---|---|
| Assignment 1: Setup | Added README documentation, repeatable builds, compiler warnings, output verification, and Git cleanup. |
| Assignment 2: Ice Breaker | Preserved CSV question assignment and added a scored quiz, multiple question types, validation, and feedback. |
| Assignment 3: RPG Class Objects | Added an abstract combatant design, derived player/enemy classes, virtual behavior, input validation, and a battle loop. |
| Assignment 4: RPG Class Relationships | Preserved the tournament and added safe ownership, configurable setup, reproducible randomness, battle logs, progression, and turn limits. |

## 4. Major-change standard

A change counts as major when it changes runtime behavior or program structure, affects multiple source files or adds a meaningful class boundary, appears in a demonstration, and has a documented test result.

At least three major changes must be documented with:

1. The original limitation.
2. The new design or behavior.
3. The affected files or classes.
4. A demonstration and validation result.

Assignment 1 is a strong setup improvement but is not counted as a major feature change by itself. Assignments 2, 3, and 4 provide the major behavioral and architectural changes.

The three major changes are:

### Refactoring

Each assignment is organized into appropriate source, header, data, README, and build files. Responsibilities are separated from `main()` where practical.

### Inheritance and polymorphism

Assignment 2 uses an abstract `Question` interface with multiple concrete question types. Assignment 3 uses an abstract `Combatant` interface with player and enemy implementations. Virtual functions are called through base-class references or smart pointers.

### Interaction and validation

The projects add menus, quiz answers, RPG actions, configurable tournament settings, invalid-input handling, file validation, feedback, and controlled termination.

## 5. Project structure

```text
Agentic-Programming/
├── development_document.md
├── Assignment1/
├── Assignment2_Quiz/
│   ├── data/
│   ├── include/
│   └── src/
├── Assignment3_RPG/
│   ├── include/
│   └── src/
└── Assignment4_Battle/
    ├── include/
    └── src/
```

Each assignment contains its own README, build script, and `.gitignore`.

## 6. Design responsibilities

### Assignment 2

- `Question`: abstract display and answer-checking interface.
- `MultipleChoiceQuestion`: checks A-D answers.
- `TrueFalseQuestion`: checks true/false answers.
- `Quiz`: loads records, owns questions through `std::unique_ptr<Question>`, runs the quiz, and calculates the score.

### Assignment 3

- `Combatant`: abstract shared combat interface.
- `PlayerCharacter`: user-controlled combatant.
- `EnemyCharacter`: computer-controlled combatant.
- `Battle`: controls turns, actions, damage, victory, and defeat.
- `InputHelper`: centralizes text and action validation.

### Assignment 4

- `RPG`: stores NPC state, attacks, experience, levels, and status.
- `Game`: owns NPCs, selects active opponents, runs rounds, logs results, and identifies the champion.
- `InputHelper`: validates NPC count and random-seed configuration.

## 7. Milestones

### Milestone 1: Organize

- Create readable assignment folders.
- Preserve useful original functionality.
- Add README files and repeatable build commands.

### Milestone 2: Quiz

- Load question data.
- Preserve student-question-bank generation.
- Add multiple question types, scoring, feedback, and invalid-input handling.

### Milestone 3: RPG

- Add combatant inheritance and virtual behavior.
- Add player/enemy combat and battle results.
- Add input validation and health rules.

### Milestone 4: Test and polish

- Test normal workflows and edge cases.
- Add output evidence and screenshots.
- Update documentation with results and limitations.

## 8. Inputs and outputs

### Inputs

- Assignment 2 menu choices and quiz answers.
- Assignment 3 player name and attack/defend actions.
- Assignment 4 NPC count and random seed.
- Assignment 2 roster and question data files.

### Outputs

- Clear prompts and menus.
- Quiz feedback, score, and generated question bank.
- Battle turns, actions, health, and winner.
- Tournament logs, experience, levels, final results, and champion.
- Friendly errors for invalid input and malformed or missing data.

## 9. Validation requirements

- All projects build from their README instructions.
- Assignment 1 verifies its own output automatically.
- Assignment 2 tests correct, incorrect, mixed, invalid, malformed, and missing-data cases.
- Assignment 3 tests blank names, invalid actions, damage, defeat, and battle completion.
- Assignment 4 tests invalid configuration, repeated battles, turn limits, and tournament completion.
- No invalid input crashes the programs.
- No battle runs indefinitely.
- Virtual calls operate through `Question` and `Combatant` base interfaces.

## 10. Current implementation evidence

### Assignment 1

`Assignment1` builds with C++17 warnings, preserves both original Hello World messages, and includes `verify.ps1` to rebuild, run, and compare output with the README.

### Assignment 2

`Assignment2_Quiz` preserves CSV question-bank generation and supports `MultipleChoiceQuestion` and `TrueFalseQuestion` records through `Question` pointers. The tested mixed quiz completed with a `7/7` score and handled invalid input.

### Assignment 3

`Assignment3_RPG` uses `Combatant`, `PlayerCharacter`, `EnemyCharacter`, `Battle`, and `InputHelper`. The tested workflow rejected an invalid action and completed with a winner.

### Assignment 4

`Assignment4_Battle` uses safe ownership, configurable NPC count and seed, battle logs, experience, levels, final statistics, and a 50-turn safety limit. The tested tournament completed and reported a champion.

## 11. Evidence and documentation

Each assignment README contains:

- Purpose and scope.
- Build and run commands.
- Design improvements.
- Validation notes.
- Build/run output evidence.

The project should include screenshots, output captures, or a live demonstration for final presentation.

## 12. Definition of done

The project is complete when:

- Assignments 1 through 4 build and run from their README instructions.
- Original Lab functionality is preserved or meaningfully improved.
- The quiz displays a score and handles invalid data or answers.
- The RPG battle and tournament complete and report results.
- The required inheritance and polymorphism are demonstrated.
- Invalid input does not crash the programs.
- Major changes, tests, and evidence are documented.
- The Developer, Evaluator, and Tester agents have contributed reports.

## 13. Out of scope

- Graphical interfaces.
- Networking or online multiplayer.
- Databases and user accounts.
- Advanced inventory, maps, or equipment systems.
- External libraries.

## References

- OpenAI Codex IDE documentation: <https://developers.openai.com/codex/ide/>
- C++ inheritance reference: <https://en.cppreference.com/w/cpp/language/derived_class>
- C++ virtual functions reference: <https://en.cppreference.com/w/cpp/language/virtual>
- C++ smart pointers reference: <https://en.cppreference.com/w/cpp/memory/unique_ptr>

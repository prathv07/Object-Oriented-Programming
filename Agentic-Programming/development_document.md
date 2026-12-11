# Assignment 6 Development Document

## Project

**OOP Toolkit: Improving Previous C++ Assignments with Codex**

## GitHub repository

Repository folder: <https://github.com/prathv07/Object-Oriented-Programming/tree/main/Agentic-Programming>

Project directory: `Agentic-Programming`

## 1. Project scope

This project improves the previous C++ assignments from the course while preserving their original ideas. The improvements focus on organization, reproducible builds, user interaction, validation, inheritance, polymorphism, testing, and documentation.

The original Lab 1, Lab 2, Lab 3, and Lab 4 files remain available as reference implementations. Improved versions are created in the `Agentic-Programming` directory rather than replacing the original lab files.

Assignment 5 was primarily a quiz about inheritance and polymorphism rather than a standalone coding project. Its concepts are applied where appropriate to the quiz and RPG designs.

The current implementation contains separate improved projects for Assignments 1 through 4. A unified application menu is a planned integration step; it is not claimed as complete yet.

## 2. Improvements to previous assignments

| Previous assignment | Improvement |
|---|---|
| Lab 1: Setup | Added a README, build instructions, organized files, compiler warnings, and a repeatable build script. |
| Lab 2: Ice Breaker | Preserved CSV question assignment and added an interactive multiple-choice quiz, scoring, validation, feedback, and question classes. |
| Lab 3: RPG Class Objects | Refactored the basic RPG data model into an abstract combatant design with player and enemy classes, health rules, and virtual behavior. |
| Lab 4: RPG Class Relationships | Preserved the multi-NPC tournament idea and added safe ownership, reproducible randomness, battle logs, experience, final results, and a turn limit. |
| Assignment 5 concepts | Applied abstract classes, virtual functions, base-class references, and polymorphic ownership to the quiz and RPG work. |

## 3. Purpose and success criteria

The purpose is to demonstrate how coding agents can improve existing object-oriented C++ assignments without discarding their useful functionality.

The project is successful when:

- Each improved project builds from its README instructions.
- The useful functionality from Labs 1 through 4 is preserved or meaningfully improved.
- New features are clearly demonstrated.
- Inheritance and polymorphism are visible in the quiz and RPG designs.
- Invalid input and invalid data are handled without crashes.
- The Developer, Evaluator, and Tester agents each perform their assigned roles.
- Screenshots or a live demonstration show the improved applications working.
- A later integration step can launch the quiz and RPG modules from one application menu, if that requirement remains necessary after review.

## 4. Current project structure

```text
Agentic-Programming/
├── development_document.md
├── Assignment1/
│   ├── Hello.cpp
│   ├── README.md
│   ├── build.ps1
│   └── .gitignore
├── Assignment2_Quiz/
│   ├── data/
│   ├── include/
│   ├── src/
│   ├── README.md
│   ├── build.ps1
│   └── .gitignore
├── Assignment3_RPG/
│   ├── include/
│   ├── src/
│   ├── README.md
│   ├── build.ps1
│   └── .gitignore
└── Assignment4_Battle/
    ├── include/
    ├── src/
    ├── README.md
    ├── build.ps1
    └── .gitignore
```

The exact filenames may change during later integration, but each assignment remains separated into source, headers, data where needed, documentation, and build files.

## 5. Classes and responsibilities

### Quiz module

| Class | Responsibility |
|---|---|
| `Question` | Abstract interface for displaying a question and checking an answer. |
| `MultipleChoiceQuestion` | Stores choices, displays them, and checks an A-D answer. |
| `Quiz` | Loads question records, owns questions through `std::unique_ptr<Question>`, runs the quiz, and calculates the score. |

Suggested interface:

```cpp
class Question {
public:
    virtual ~Question() = default;
    virtual void display() const = 0;
    virtual bool checkAnswer(const std::string& answer) const = 0;
};
```

The current Assignment 2 implementation uses multiple-choice records. A `TrueFalseQuestion` class remains optional future work and must not be presented as implemented until it exists and is tested.

### RPG battle module

| Class | Responsibility |
|---|---|
| `Combatant` | Abstract interface and shared state for combat behavior. |
| `PlayerCharacter` | Represents the user-controlled character. |
| `EnemyCharacter` | Represents the computer-controlled opponent. |
| `Battle` | Controls turns, actions, damage, victory, and defeat. |

Suggested interface:

```cpp
class Combatant {
public:
    virtual ~Combatant() = default;
    virtual int attackDamage() const = 0;
    virtual std::string roleName() const = 0;
    virtual void takeDamage(int amount);
    bool isAlive() const;
};
```

### Tournament module

Assignment 4 uses the original Lab 4 tournament concept. Its `Game` class owns multiple `RPG` objects, selects active opponents, runs rounds, updates experience, records results, and identifies the champion. The project uses `std::unique_ptr` for ownership and a maximum battle-turn limit for termination safety.

## 6. Inputs and outputs

### Inputs

- Assignment 2 menu choices and quiz answers.
- Assignment 3 player name and attack/defend actions.
- Assignment 4 uses generated NPCs and a fixed random seed for reproducible demonstrations.
- Assignment 2 uses the roster and question files in its `data` directory.

The original Lab 2 `Questions.csv` contains open-ended prompts rather than answer-key records. Assignment 2 preserves those prompts for student-question-bank generation and uses a separate documented multiple-choice data file for scored quiz behavior.

### Outputs

- Clear menus and prompts.
- Quiz questions, answer feedback, and final score.
- Student-question-bank generation output.
- RPG battle turns, actions, damage, health, and winner.
- Tournament rounds, hit/miss logs, experience changes, champion, and final statistics.
- Friendly errors for missing files, malformed records, invalid choices, and invalid answers.

## 7. Scope boundaries

The first RPG battle version supports one player character against one enemy. The separate Assignment 4 tournament supports multiple generated NPCs because that behavior is central to Lab 4.

The following remain outside the required scope:

- Graphical user interface
- Online multiplayer or networking
- Database storage or user accounts
- Complex inventories, maps, spells, or equipment systems
- Advanced CSV parsing
- Multiple simultaneous battles

## 8. Required milestones

### Milestone 1: Refactor and organize

- Create the `Agentic-Programming` project directory.
- Organize each improved assignment into readable folders.
- Preserve useful functionality from Labs 1 through 4.
- Add README files with compile and run instructions.

### Milestone 2: Add the quiz module

- Load question data.
- Preserve student-question-bank generation.
- Add a menu-based quiz.
- Display questions and accept answers.
- Track and display the score.
- Handle invalid answers and missing or malformed files.

### Milestone 3: Add the RPG module

- Create an abstract `Combatant` class.
- Create player and enemy derived classes.
- Use virtual functions for combat behavior.
- Add a player-versus-enemy battle loop.
- Display battle results.

### Milestone 4: Test and polish

- Test normal workflows and edge cases.
- Improve console output and documentation.
- Capture screenshots or video.
- Update this document with implementation evidence and known limitations.
- Decide whether a unified `ToolkitApp` menu is required for the final submission.

## 9. Major-change standard and required changes

The project must demonstrate major changes in program design and behavior, not only improved formatting, documentation, or build commands.

A change counts as **major** only when it satisfies all of these conditions:

- It changes runtime behavior or the structure of the C++ program.
- It affects multiple source files or introduces a meaningful class/module boundary.
- It is visible in a normal program demonstration.
- It has a documented validation case or test result.
- It preserves or clearly improves useful functionality from the original assignment.

At least three major changes must be documented. Each major change should include:

1. The original limitation.
2. The new design or behavior.
3. The files and classes affected.
4. A before/after demonstration or output example.
5. A validation result.

Assignment 1's build scripts, documentation, compiler warnings, and output cleanup are valuable setup improvements, but they should not be counted as one of the three major feature changes by themselves. Assignments 2 through 4 provide stronger behavioral and architectural changes.

The final version should make the changes more drastic than isolated assignment-by-assignment improvements by completing these integration goals where required:

- Add a `ToolkitApp` main menu that launches the quiz and RPG modules, or document and receive approval for keeping separate executables.
- Add at least two concrete `Question` types, such as multiple-choice and true/false, behind the same abstract interface.
- Reuse shared validation or application code instead of duplicating all interaction logic in each `main()` function.
- Demonstrate cross-module behavior in one end-to-end run or provide a documented reason why the modules remain separate.
- Include test evidence for normal behavior, invalid input, malformed data, defeated combatants, and termination safety.

### Change 1: Refactoring

The previous assignments are organized into separate improved projects, with headers, source files, data, READMEs, and build scripts. The final integration target is to move application flow into `ToolkitApp` and keep menus, file handling, quiz logic, combat logic, and output responsibilities out of `main()` where practical.

### Change 2: Inheritance and polymorphism

The quiz introduces the abstract `Question` interface, and the RPG battle introduces the abstract `Combatant` interface. Derived classes override virtual behavior and are used through base-class references or smart pointers. The final version should demonstrate multiple concrete question types and visibly exercise the virtual calls.

### Change 3: User interaction and validation

Fixed demonstrations are expanded into interactive workflows. Users can navigate the quiz, answer questions, choose RPG actions, and receive feedback when input or data is invalid. The final evidence must show both successful workflows and rejected invalid input rather than only documenting the intended behavior.

### Current assessment

- Assignment 1 is a moderate setup and reproducibility improvement, but is not a major feature change by itself.
- Assignment 2 is a major behavioral improvement because it preserves CSV generation and adds a menu, scored mixed-type quiz, polymorphic question handling, type-marked records, and validation.
- Assignment 3 is a major architectural and behavioral improvement because it adds a combatant hierarchy, virtual behavior, centralized `InputHelper` validation, player actions, health rules, and a battle loop.
- Assignment 4 is a major systems improvement because it preserves the tournament and adds safe ownership, configurable validated input, deterministic demonstrations, logs, progression, final results, and termination safeguards.
- A unified application entry point and stronger shared abstractions remain the clearest next steps if the final submission must be a single culmination project.

## 10. Constraints and validation

The implementation must follow these rules:

- Question records must contain enough information to display and check each question.
- Health, damage, and score values cannot become invalid negative values.
- A defeated combatant cannot attack.
- Every battle must terminate; a controlled turn limit may be used as a safety guard.
- Invalid input must be rejected or reprompted without crashing.
- The projects should use standard C++17 and avoid external libraries.

Validation will include:

- Correct, incorrect, and mixed quiz answers.
- Invalid menu choices and invalid answers.
- Missing and malformed quiz data.
- Blank player names and invalid battle actions.
- Minimum health, immediate defeat, repeated battles, and tournament completion.
- Clean rebuild and normal execution from each README.
- Verification that virtual calls operate through `Question` and `Combatant` base references.

## 11. UML suggestions

Create one class diagram and two sequence diagrams.

```text
Quiz o-- "many" Question
Question <|-- MultipleChoiceQuestion
Battle o-- "two" Combatant
Combatant <|-- PlayerCharacter
Combatant <|-- EnemyCharacter
```

Mark `Question` and `Combatant` as abstract. Show virtual functions and derived overrides.

Sequence diagrams should show:

1. `Quiz -> Question`: display a polymorphic question, read an answer, check it, and update the score.
2. `Battle -> Combatant`: choose an action, call virtual combat behavior, apply damage, check `isAlive()`, and repeat until the battle ends.

## 12. Agent specifications

### Developer Agent

The Developer Agent implements one approved feature at a time.

Responsibilities:

- Read this document before editing.
- Inspect existing files before making changes.
- Preserve working functionality from previous labs.
- Implement only the current milestone.
- Explain changed files and assumptions.
- Compile the program after changes.

The Developer Agent cannot move to the next feature until the human programmer reviews the changes.

### Evaluator Agent

The Evaluator Agent reviews the Developer Agent's work against this document.

Responsibilities:

- Check whether the requested feature was implemented.
- Check whether the design follows OOP principles.
- Check class responsibilities and scope.
- Check whether inheritance and polymorphism are used meaningfully.
- Identify missing requirements, unnecessary complexity, or regressions.
- Recommend specific corrections without modifying files unless approved.

### Tester Agent

The Tester Agent compiles and runs the application.

Responsibilities:

- Test normal quiz and RPG workflows.
- Test invalid menu choices and answers.
- Test missing or malformed input files where applicable.
- Test defeated combatants and tournament completion.
- Check for crashes, infinite loops, incorrect scores, and incorrect battle results.
- Report each test as pass or fail.

The human programmer reviews the test report and approves any fixes before the Developer Agent continues.

## 13. Programmer-in-the-loop workflow

The agents do not independently change the project without human review.

1. The human programmer selects a milestone.
2. The Developer Agent proposes and implements the scoped change.
3. The human programmer reviews the changed files.
4. The Evaluator Agent checks the implementation against this document.
5. The Tester Agent compiles and tests the program.
6. The human programmer approves corrections.
7. The process repeats for the next milestone.

Pipeline:

`Developer -> Human Review -> Evaluator -> Tester -> Human Review -> Developer`

## 14. Agent execution evidence

| Milestone | Developer result | Evaluator result | Tester result |
|---|---|---|---|
| Project organization | Created organized assignment folders and build files | Checked structure and responsibilities | Verified clean compilation |
| Quiz module | Implemented quiz functionality and preserved CSV generation | Checked scoring and class design | Tested valid and invalid quiz input |
| RPG module | Implemented combat classes and battle loop | Checked inheritance and polymorphism | Tested combat, defeat, and termination |
| Final polish | Added validation and documentation | Reviewed final requirements | Performed regression testing |

## 15. Implementation evidence

### Assignment 1

Assignment 1 is a reproducible C++ setup project.

- `build.ps1` compiles with `g++ -std=c++17 -Wall -Wextra -pedantic`.
- `README.md` documents purpose, requirements, manual compilation, script usage, execution, and expected output.
- `.gitignore` excludes compiled executables and object files.
- `Hello.cpp` preserves both original Hello World messages and reports that the program executed successfully.
- The build script, rather than the program, reports compilation success.
- `verify.ps1` rebuilds the program and compares actual output with the documented expected output.

### Assignment 2

Assignment 2 is implemented in `Assignment2_Quiz`.

- It preserves generation of `Student_question_bank.csv` from the roster and open-ended question files.
- It adds a menu-based mixed multiple-choice/true-false quiz with scoring and answer validation.
- It uses `Question`, `MultipleChoiceQuestion`, `TrueFalseQuestion`, and `Quiz` classes with `std::unique_ptr<Question>` ownership.
- It compiled successfully and produced a tested `7/7` quiz run, invalid-input feedback, generated question-bank output, and a clean exit.

### Assignment 3

Assignment 3 is implemented in `Assignment3_RPG`.

- It adds `Combatant`, `PlayerCharacter`, `EnemyCharacter`, and `Battle` classes.
- It uses virtual combat behavior through base-class references.
- It centralizes name and action validation in `InputHelper`.
- It validates attack and defend actions, prevents health below zero, and reports a winner.
- It compiled successfully and completed a player-versus-enemy battle.

### Assignment 4

Assignment 4 is implemented in `Assignment4_Battle`.

- It preserves the original multi-NPC tournament workflow.
- It replaces raw owning pointers with `std::unique_ptr`.
- It uses reproducible random selection and detailed battle logs.
- It validates the user-selected NPC count and random seed through `InputHelper`.
- It awards experience, updates levels, reports final statistics, and identifies a champion.
- It uses a maximum battle-turn limit to guarantee termination.
- It compiled successfully and completed a nine-round tournament with `NPC_5` as the demonstrated champion.

## 16. Development document revisions

This document should be updated as the implementation changes.

- Version 1: Initial project scope, architecture, classes, agents, and validation strategy.
- Version 2: Revised design after inspecting the original Lab 2, Lab 3, and Lab 4 files.
- Version 3: Implementation-based revision recording the separate Assignment 1 through 4 projects and their tested behavior.
- Version 4: Final revision recording integration decisions, screenshots, test results, and known limitations.

Meaningful document revisions should be committed separately when practical.

## 17. Out-of-scope features

The following features are not required:

- Graphical user interface
- Online multiplayer
- Networking
- Database storage
- User accounts
- Complex inventory systems
- Maps or exploration
- External libraries
- Advanced CSV parsing

## References

- OpenAI Codex IDE documentation: <https://developers.openai.com/codex/ide/>
- C++ inheritance reference: <https://en.cppreference.com/w/cpp/language/derived_class>
- C++ virtual functions reference: <https://en.cppreference.com/w/cpp/language/virtual>
- C++ smart pointers reference: <https://en.cppreference.com/w/cpp/memory/unique_ptr>

## MCP and OOP

Model Context Protocol can be compared to OOP because both use defined interfaces and separation of responsibilities. An MCP client communicates with a server through a standardized interface, similar to how one class communicates with another through public methods. Different implementations can follow the same interface, which is similar to polymorphism.

This project does not implement MCP because it is outside the assignment scope. The Developer, Evaluator, and Tester agents use a similar separation-of-responsibilities model.

## 18. Definition of done

The project is complete when:

- All required improved projects build from their README instructions.
- The useful functionality from Labs 1 through 4 is preserved or meaningfully improved.
- The quiz module loads data, accepts answers, validates input, and displays a score.
- The RPG module completes a player-versus-enemy battle.
- The tournament module completes a multi-NPC battle sequence and reports a champion.
- Abstract `Question` and `Combatant` designs are demonstrated where required.
- Invalid input is handled without crashing.
- The Developer, Evaluator, and Tester agents have each contributed evidence.
- At least three major development changes are documented.
- READMEs contain build instructions for the improved projects.
- Screenshots, a GIF, or a live demonstration show the applications working.
- Any required unified main menu is either implemented and tested or explicitly approved as outside the final scope.

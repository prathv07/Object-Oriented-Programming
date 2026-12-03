# Assignment 6 Development Document

## Project

**OOP Toolkit: Improving Previous C++ Assignments with Codex**

## GitHub Repository

GitHub folder: https://github.com/prathv07/Object-Oriented-Programming/tree/main/Agentic-Programming

Project folder: `agentic-Programming`

## 1. Project Scope

This project improves the previous C++ assignments from this course and combines their strongest concepts into one organized OOP Toolkit.

The project contains two main modules:

1. An interactive question-bank and quiz module based on Lab 2.
2. An enhanced RPG battle simulator based on Labs 3 and 4.

The project will preserve the original ideas from the previous assignments while adding improved organization, user interaction, validation, inheritance, polymorphism, testing, and documentation.

The existing Lab 2, Lab 3, and Lab 4 files will be refactored and extended rather than discarded and replaced with an unrelated project.

Assignment 5 was primarily a quiz about inheritance and polymorphism rather than a standalone coding project. Its concepts will be applied directly to the new RPG and quiz classes.

## 2. Improvements to Previous Assignments

| Previous assignment | Improvement in this project |
|---|---|
| Lab 1: Setup | Add a complete README, build instructions, organized folders, and a repeatable compile/run process. |
| Lab 2: Ice Breaker | Convert the CSV question-bank program into an interactive quiz module with menus, scoring, validation, and feedback. |
| Lab 3: RPG Class Objects | Refactor the RPG class into a reusable combatant design with clearer responsibilities and validation. |
| Lab 4: RPG Class Relationships | Improve the battle system with player interaction, battle logs, better output, and a controlled battle loop. |
| Assignment 5 concepts | Apply inheritance, virtual functions, and polymorphism to questions and RPG combatants. |

## 3. Purpose and Success Criteria

The purpose of this project is to improve previous C++ assignments using AI coding agents while applying object-oriented design principles.

The final application will open with a menu that allows the user to:

1. Start an interactive quiz using the existing question-bank files.
2. Start an RPG battle using improved versions of the previous RPG classes.
3. Exit the application.

The project is successful when:

- The application compiles from a clean checkout.
- Both modules can be run from the main menu.
- The useful functionality from Labs 1–4 is preserved or meaningfully improved rather than discarded.
- New features are clearly demonstrated.
- Inheritance and polymorphism are visible in both the design and program behavior.
- Invalid input does not crash the program.
- The Developer, Evaluator, and Tester agents each perform their assigned roles.
- Screenshots or a video demonstrate the completed application.

## 4. Recommended Architecture

The application will be separated into three practical areas:

| Area | Responsibility |
|---|---|
| Application/UI | Main menu, prompts, input validation, and console output. |
| Quiz | Question classes, question loading, answer checking, and scoring. |
| RPG | Combatant classes, actions, turns, battle rules, and battle output. |

`main()` should start `ToolkitApp` rather than contain quiz parsing, scoring, or combat calculations. The implementation should use C++17 or the course-required C++ standard, the standard library, and `std::unique_ptr` for polymorphic ownership where needed.

## Proposed Folder Structure

```text
agentic-Programming/
├── README.md
├── development_document.md
├── data/
│   └── Questions.csv
├── include/
│   ├── ToolkitApp.h
│   ├── InputHelper.h
│   ├── Question.h
│   ├── MultipleChoiceQuestion.h
│   ├── TrueFalseQuestion.h
│   ├── Quiz.h
│   ├── Combatant.h
│   ├── PlayerCharacter.h
│   ├── EnemyCharacter.h
│   └── Battle.h
├── src/
├── tests/
└── images/
```

The exact filenames may change during implementation, but the project should remain separated into application, quiz, RPG, test, data, and documentation components.

## 5. Classes and Responsibilities

### Application classes

| Class | Responsibility |
|---|---|
| `ToolkitApp` | Displays the main menu and starts the selected module. |
| `InputHelper` | Validates menu choices, numbers, and text input. |

### Quiz classes

| Class | Responsibility |
|---|---|
| `Question` | Abstract base class for quiz questions. |
| `MultipleChoiceQuestion` | Displays multiple-choice questions and checks answers. |
| `TrueFalseQuestion` | Displays true/false questions and checks answers. |
| `Quiz` | Loads questions, runs the quiz, and calculates the score. |

Suggested interface:

```cpp
class Question {
public:
    virtual ~Question() = default;
    virtual void display() const = 0;
    virtual bool checkAnswer(const std::string& answer) const = 0;
};
```

`Quiz` will store different question types through `std::unique_ptr<Question>` and call virtual functions without depending on the concrete type.

### RPG classes

| Class | Responsibility |
|---|---|
| `Combatant` | Abstract base class for shared combat statistics and behavior. |
| `PlayerCharacter` | Represents the user-controlled character. |
| `EnemyCharacter` | Represents the computer-controlled opponent. |
| `Battle` | Controls turns, attacks, victory, and defeat. |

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

The derived classes will override virtual combat behavior so that the battle invokes player and enemy behavior polymorphically.

The following are optional and should not be required for the first version: `RandomGenerator`, `CsvRepository`, `QuizResult`, `BattleResult`, multiple simultaneous players, saving systems, and difficulty systems.

## 6. Inputs and Outputs

### Inputs

- Main menu choice: quiz, RPG battle, or exit.
- Quiz answers entered by the user.
- Player name and any small character/action selection required by the battle.
- The quiz will use `Questions.csv` as its primary question source. The existing Lab 2 program may continue generating `Student_question_bank.csv` as an output file, but the quiz will not require that file to exist before starting.

The quiz module will reuse the existing `Questions.csv` format from Lab 2. `Student_question_bank.csv` may be used as generated output or as an optional question source if its format is compatible.

Before implementation, the CSV data must be checked against the question classes. The current Lab 2 `Questions.csv` contains one open-ended question prompt per line, not explicit multiple-choice or true/false records. To support the planned `MultipleChoiceQuestion` and `TrueFalseQuestion` classes without making unsupported assumptions, the quiz data will be extended with a small documented type marker for new records. Existing prompt-only records will remain usable as legacy question data or will be converted during the quiz-data preparation milestone.

If additional question data is needed, it will be added using the same format as the existing files rather than creating an unrelated file format.

### Outputs

- Main menu and clear prompts.
- Quiz questions, answer feedback, and final score.
- Battle turns, action results, damage dealt, remaining health, and final winner.
- Friendly errors for missing files, malformed data, invalid choices, and invalid answers.

## 7. RPG Scope

The first version will implement one player character battling one enemy character. The player will be able to choose from a small number of actions, such as attacking or defending.

The battle will continue until one combatant is defeated. The program will display each turn, the damage dealt, remaining health, and the final winner.

Multiple simultaneous players, maps, inventories, spells, networking, and advanced equipment systems are outside the scope of this assignment.

## 8. Required Milestones

### Milestone 1: Refactor and organize

- Create the `agentic-Programming` folder.
- Organize the application into headers, source files, data files, and tests.
- Preserve the useful functionality from Labs 1–4.
- Add a README with compile and run instructions.

### Milestone 2: Add the quiz module

- Load the existing question-bank data.
- Add a menu-based quiz.
- Display questions and accept answers.
- Track and display the score.
- Handle invalid answers and missing files.

### Milestone 3: Add the RPG module

- Create an abstract `Combatant` class.
- Create `PlayerCharacter` and `EnemyCharacter` derived classes.
- Use virtual functions for combat behavior.
- Add a player-versus-enemy battle loop.
- Display battle results.

### Milestone 4: Test and polish

- Add input validation.
- Test edge cases.
- Improve console output.
- Capture screenshots or video.
- Update the development document based on the results.

## Three Major Development Changes

### Change 1: Refactoring

The previous assignments will be reorganized into clearer modules and classes. Responsibilities will be separated so that menus, file handling, quiz logic, and RPG logic are not all placed inside `main()`.

### Change 2: Inheritance and polymorphism

The application will introduce abstract base classes such as `Question` and `Combatant`. Derived classes will override virtual functions and will be stored through base-class pointers or smart pointers.

### Change 3: User interaction and validation

The previous programs will be changed from fixed demonstrations into interactive applications. Users will navigate menus, answer questions, control battles, and receive clear feedback when invalid input is entered.

## 9. Constraints and Validation

The application must maintain these rules:

- Question data must contain enough information to display and check each question.
- Health, damage, and score values cannot become invalid negative values.
- A defeated combatant cannot attack.
- A battle must terminate; a controlled turn limit may be used as a safety guard.
- Invalid user input must be rejected or reprompted without crashing.
- The project should use standard C++ only and avoid external libraries.

Validation will include:

- Correct and incorrect multiple-choice and true/false answers.
- All-correct, all-incorrect, and mixed quiz results.
- Missing, empty, and malformed question files.
- Invalid menu choices, blank names, and invalid answers.
- Minimum health, immediate defeat, and repeated battle scenarios.
- Clean rebuild and normal execution from the README instructions.
- Verification that virtual calls operate through `Question` and `Combatant` base references.

## 10. UML Suggestions

Create one class diagram and two sequence diagrams.

```text
ToolkitApp --> Quiz
ToolkitApp --> Battle
Quiz o-- "many" Question
Question <|-- MultipleChoiceQuestion
Question <|-- TrueFalseQuestion
Battle o-- "two" Combatant
Combatant <|-- PlayerCharacter
Combatant <|-- EnemyCharacter
```

Mark `Question` and `Combatant` as abstract. Show their virtual functions and the overrides in each derived class.

Sequence diagrams should show:

1. `ToolkitApp -> Quiz -> Question`: display a polymorphic question, read an answer, check it, and update the score.
2. `ToolkitApp -> Battle -> Combatant`: choose an action, call virtual combat behavior, apply damage, check `isAlive()`, and repeat until the battle ends.

## 11. Agent Specifications

### Developer Agent

The Developer Agent implements one approved feature at a time.

Responsibilities:

- Read the development document before editing.
- Inspect existing files before making changes.
- Preserve working functionality from previous labs.
- Implement only the current milestone.
- Explain which files were changed.
- Compile the program after making changes.

The Developer Agent cannot move to the next feature until the human programmer reviews the changes.

### Evaluator Agent

The Evaluator Agent reviews the Developer Agent's work against this document.

Responsibilities:

- Check whether the requested feature was implemented.
- Check whether the design follows OOP principles.
- Check whether the code uses appropriate classes and responsibilities.
- Check whether inheritance and polymorphism are used meaningfully.
- Identify missing requirements, unnecessary complexity, or regressions.
- Recommend specific corrections.

The Evaluator Agent does not make changes unless the human programmer approves them.

### Tester Agent

The Tester Agent compiles and runs the application.

Responsibilities:

- Test the normal quiz workflow.
- Test the normal RPG workflow.
- Test invalid menu choices.
- Test missing or malformed input files.
- Test invalid answers.
- Test defeated combatants.
- Check for crashes, infinite loops, incorrect scores, and incorrect battle results.
- Report each test as pass or fail.

The human programmer reviews the test report and sends approved fixes back to the Developer Agent.

## 12. Programmer-in-the-Loop Pipeline

The agents will not independently modify the project without human review.

The workflow will be:

1. The human programmer selects a milestone.
2. The Developer Agent proposes and implements the change.
3. The human programmer reviews the changed files.
4. The Evaluator Agent checks the implementation against the development document.
5. The Tester Agent compiles and tests the program.
6. The human programmer decides which corrections should be implemented.
7. The process repeats for the next milestone.

Pipeline:

`Developer -> Human Review -> Evaluator -> Tester -> Human Review -> Developer`

## Agent Execution Evidence

For each milestone, the GitHub repository will contain evidence of the agent workflow.

| Milestone | Developer result | Evaluator result | Tester result |
|---|---|---|---|
| Project organization | Created folders and initial files | Checked structure and responsibilities | Verified clean compilation |
| Quiz module | Implemented quiz functionality | Checked scoring and class design | Tested valid and invalid quiz input |
| RPG module | Implemented combat classes and battle loop | Checked inheritance and polymorphism | Tested combat, defeat, and turn limits |
| Final polish | Added validation and documentation | Reviewed final requirements | Performed final regression testing |

The human programmer will review and approve each stage before the next agent begins.

## 13. Development Document Iterations

The development document will be updated throughout the project.

### Version 1: Initial plan

Defines the project purpose, initial architecture, classes, agents, and validation strategy.

### Version 2: Revised design

Updates the class design after inspecting the existing Lab 2, Lab 3, and Lab 4 code. Removes features that are unnecessary or too large for the assignment.

### Version 3: Implementation-based revision

Updates the document after the first working quiz and RPG features are implemented. Records design changes, testing results, and discovered limitations.

### Version 4: Final revision

Documents the final architecture, completed features, test results, screenshots, and known limitations.

Commit these separately to GitHub:

- Create initial development document
- Revise architecture after inspecting previous labs
- Add quiz module design and validation plan
- Add RPG and polymorphism design
- Finalize testing and implementation results

## 14. Features Outside the Scope

The following features will not be required:

- Graphical user interface
- Online multiplayer
- Networking
- Database storage
- User accounts
- Complex inventory systems
- Maps or exploration
- Multiple simultaneous battles
- External libraries
- Advanced CSV parsing

These features may be considered only after the required quiz, RPG, inheritance, validation, and testing functionality is complete.

## References

- OpenAI Codex IDE documentation: https://developers.openai.com/codex/ide/
- C++ inheritance reference: https://en.cppreference.com/w/cpp/language/derived_class
- C++ virtual functions reference: https://en.cppreference.com/w/cpp/language/virtual
- C++ smart pointers reference: https://en.cppreference.com/w/cpp/memory/unique_ptr

## MCP and OOP

Model Context Protocol (MCP) can be related to OOP because both use defined interfaces and separation of responsibilities.

An MCP client communicates with an MCP server through a standardized interface, similar to how one class communicates with another through public methods. Different MCP servers can provide different implementations while following the same expected interface, which is similar to polymorphism. MCP servers can also follow the Single Responsibility Principle by providing focused tools or services instead of one system handling every responsibility.

This project will not implement MCP because it is outside the scope of the assignment. However, the Developer, Evaluator, and Tester agents follow a similar principle: each agent has a separate responsibility and communicates through defined inputs and outputs.

## 15. Definition of Done

The project is complete when:

- The application builds from a clean checkout.
- The main menu launches successfully.
- The quiz module loads the existing question-bank data.
- The quiz calculates and displays a score.
- The RPG module completes a player-versus-enemy battle.
- Two abstract base classes are used: `Question` and `Combatant`. Each has at least two derived classes, and virtual functions are called through base-class references or pointers.
- Invalid input is handled without crashing.
- The Developer, Evaluator, and Tester agents have each contributed.
- At least three major development changes are documented.
- The development document has multiple GitHub revisions.
- A README contains build instructions.
- Screenshots, a GIF, or a live demonstration show the application working.


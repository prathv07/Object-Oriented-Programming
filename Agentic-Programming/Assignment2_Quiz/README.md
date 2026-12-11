# Assignment 2: Interactive Quiz and Question Bank

This project improves the original Lab 2 CSV program. It preserves the ability to randomly assign questions from `Questions.csv` to the roster in `2310_F26_Rosters.csv`, and adds a menu, scored multiple-choice quiz, input validation, and clear feedback.

## Build and run

From this directory in PowerShell:

```powershell
.\build.ps1
.\Quiz.exe
```

The direct compile command is:

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude src\main.cpp src\Quiz.cpp src\MultipleChoiceQuestion.cpp src\TrueFalseQuestion.cpp -o Quiz.exe
```

The program expects the `data` directory to remain beside the executable's project directory. Menu option 2 creates `Student_question_bank.csv`, preserving the original Lab 2 output behavior.

Assignment 2 is a standalone improved project within `Agentic-Programming`. It is not yet part of a unified application menu.

## Design improvements

- `Question` is an abstract base class.
- `MultipleChoiceQuestion` and `TrueFalseQuestion` implement question display and answer checking through the same interface.
- `Quiz` owns questions through `std::unique_ptr<Question>` and calls virtual functions polymorphically.
- The data file uses `MC` and `TF` type markers so different question types can be loaded through the same base class.
- Invalid menu choices and answers are rejected without crashing.
- Malformed or missing quiz data produces an error message.

## Validation

From a clean checkout, run:

```powershell
.\build.ps1
.\Quiz.exe
```

The tested workflow rejects an invalid menu choice and invalid answer, completes a mixed multiple-choice/true-false quiz, generates `Student_question_bank.csv`, and exits cleanly. The project reports missing or malformed quiz data without crashing.

### Build and run evidence

![Assignment 2 build and run output](images/build-and-run.svg)

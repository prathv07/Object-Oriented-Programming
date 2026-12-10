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
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude src\main.cpp src\Quiz.cpp src\MultipleChoiceQuestion.cpp -o Quiz.exe
```

The program expects the `data` directory to remain beside the executable's project directory. Menu option 2 creates `Student_question_bank.csv`, preserving the original Lab 2 output behavior.

## Design improvements

- `Question` is an abstract base class.
- `MultipleChoiceQuestion` implements question display and answer checking.
- `Quiz` owns questions through `std::unique_ptr<Question>` and calls virtual functions polymorphically.
- Invalid menu choices and answers are rejected without crashing.
- Malformed or missing quiz data produces an error message.

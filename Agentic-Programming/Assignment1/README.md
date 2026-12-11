# Assignment 1: C++ Setup and Hello World

## Purpose

This program preserves the original Assignment 1 Hello World functionality and improves it with organized output that confirms the program executed successfully. Compilation success is reported by the build command or build script.

The project is self-contained and uses standard C++ only.

## Requirements

- A C++17-compatible `g++` compiler
- PowerShell if using the build script

Project files include `Hello.cpp`, `build.ps1`, `verify.ps1`, `README.md`, `.gitignore`, and an output-evidence image.

## Compile with g++

From this `Assignment1` directory, run:

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic Hello.cpp -o Hello.exe
```

## Run the program

In PowerShell, run:

```powershell
.\Hello.exe
```

## Repeatable build script

The included PowerShell script runs the same compiler command consistently:

```powershell
.\build.ps1
```

The script creates `Hello.exe` in this directory. Compiled executables are ignored by Git through `.gitignore`.

Assignment 1 is a standalone setup project within `Agentic-Programming`. It is intentionally separate from the later quiz and RPG projects described in the development document.

## Troubleshooting

If PowerShell blocks the build script, run:

```powershell
powershell -ExecutionPolicy Bypass -File .\build.ps1
```

## Validation

From a clean checkout, run the build script and then the executable:

```powershell
.\build.ps1
.\Hello.exe
```

The build script reports compilation success only after `g++` returns a successful exit code. The program itself reports execution success after it starts. Assignment 1 does not read external files or accept user input, so missing-file and invalid-input tests do not apply.

For an automated clean-build and output check, run:

```powershell
.\verify.ps1
```

The verification script rebuilds the program, runs it, and compares its output with the documented expected output.

### Build and run evidence

![Assignment 1 build and run output](images/build-and-run.svg)

## Expected output

```text
=== Assignment 1: C++ Build Verification ===
Hello World!
Hello World again!
Program status: Executed successfully.
```

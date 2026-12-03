# Assignment 1: C++ Setup and Hello World

## Purpose

This program preserves the original Assignment 1 Hello World functionality and improves it with organized output that confirms the program executed successfully. Compilation success is reported by the build command or build script.

The project is self-contained and uses standard C++ only.

## Requirements

- A C++17-compatible `g++` compiler
- PowerShell if using the build script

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

## Troubleshooting

If PowerShell blocks the build script, run:

```powershell
powershell -ExecutionPolicy Bypass -File .\build.ps1
```

## Expected output

```text
=== Assignment 1: C++ Build Verification ===
Hello World!
Hello World again!
Program status: Executed successfully.
```

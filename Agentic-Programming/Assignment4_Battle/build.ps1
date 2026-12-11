$ErrorActionPreference = "Stop"

$sourceFiles = Get-ChildItem (Join-Path $PSScriptRoot "src") -Filter "*.cpp" | ForEach-Object { $_.FullName }
$outputFile = Join-Path $PSScriptRoot "Battle.exe"

if ($null -eq (Get-Command g++ -ErrorAction SilentlyContinue)) {
    throw "g++ was not found on PATH. Install a C++17-compatible compiler before building."
}

if ($sourceFiles.Count -eq 0) {
    throw "No C++ source files were found in $PSScriptRoot\src."
}

g++ -std=c++17 -Wall -Wextra -pedantic "-I$PSScriptRoot\include" $sourceFiles -o $outputFile
if ($LASTEXITCODE -ne 0) {
    throw "Compilation failed with exit code $LASTEXITCODE."
}

Write-Host "Build successful: $outputFile"

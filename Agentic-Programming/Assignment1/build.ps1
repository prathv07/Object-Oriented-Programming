$ErrorActionPreference = "Stop"

$sourceFile = Join-Path $PSScriptRoot "Hello.cpp"
$outputFile = Join-Path $PSScriptRoot "Hello.exe"

g++ -std=c++17 -Wall -Wextra -pedantic $sourceFile -o $outputFile

if ($LASTEXITCODE -ne 0) {
    throw "Compilation failed with exit code $LASTEXITCODE."
}

Write-Host "Build successful: $outputFile"

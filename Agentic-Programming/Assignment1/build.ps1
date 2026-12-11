$ErrorActionPreference = "Stop"

$sourceFile = Join-Path $PSScriptRoot "Hello.cpp"
$outputFile = Join-Path $PSScriptRoot "Hello.exe"

if ($null -eq (Get-Command g++ -ErrorAction SilentlyContinue)) {
    throw "g++ was not found on PATH. Install a C++17-compatible compiler before building."
}

if (-not (Test-Path -LiteralPath $sourceFile)) {
    throw "Source file was not found: $sourceFile"
}

g++ -std=c++17 -Wall -Wextra -pedantic $sourceFile -o $outputFile

if ($LASTEXITCODE -ne 0) {
    throw "Compilation failed with exit code $LASTEXITCODE."
}

Write-Host "Build successful: $outputFile"

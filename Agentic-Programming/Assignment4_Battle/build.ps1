$ErrorActionPreference = "Stop"

$sourceFiles = Get-ChildItem (Join-Path $PSScriptRoot "src") -Filter "*.cpp" | ForEach-Object { $_.FullName }
$outputFile = Join-Path $PSScriptRoot "Battle.exe"

g++ -std=c++17 -Wall -Wextra -pedantic "-I$PSScriptRoot\include" $sourceFiles -o $outputFile
if ($LASTEXITCODE -ne 0) {
    throw "Compilation failed with exit code $LASTEXITCODE."
}

Write-Host "Build successful: $outputFile"

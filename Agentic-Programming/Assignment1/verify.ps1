$ErrorActionPreference = "Stop"

$projectRoot = $PSScriptRoot
$executable = Join-Path $projectRoot "Hello.exe"
$expectedOutput = @(
    "=== Assignment 1: C++ Build Verification ===",
    "Hello World!",
    "Hello World again!",
    "Program status: Executed successfully."
)

& (Join-Path $projectRoot "build.ps1")
if ($LASTEXITCODE -ne 0 -or -not (Test-Path -LiteralPath $executable)) {
    throw "Verification stopped because the build did not produce Hello.exe."
}

$actualOutput = @(& $executable)
if (($actualOutput -join "`n") -ne ($expectedOutput -join "`n")) {
    throw "Verification failed: program output did not match the documented output."
}

Write-Host "Verification successful: build and output match the README."

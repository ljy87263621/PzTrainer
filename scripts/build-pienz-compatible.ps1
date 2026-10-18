param([string]$GameRoot=$env:PZ_GAME_ROOT,[string]$JdkRoot=$env:PZ_JDK_ROOT)
$ErrorActionPreference='Stop'
if (-not $GameRoot -or -not $JdkRoot) { throw 'Pass -GameRoot and -JdkRoot.' }
$repoRoot=Split-Path -Parent $PSScriptRoot
$output=Join-Path $repoRoot 'artifacts\beta-compatible'
$jars=Join-Path $output 'build-inputs';$native=Join-Path $output 'native';$launcher=Join-Path $output 'launcher'
$wrapper='D:\Develope\Tools\CodexToolchain\codex-msvc.cmd'
function AssertExit([string]$step) { if ($LASTEXITCODE -ne 0) { throw "$step failed." } }
& (Join-Path $PSScriptRoot 'build-java-bridge.ps1') -GameRoot $GameRoot -JdkRoot $JdkRoot -OutputDirectory $jars
AssertExit 'Isolated Java build'
Push-Location $repoRoot
try {
    & python scripts/build-pienz-lua.py
    AssertExit 'Lua bundle'
    & $wrapper msbuild trainer/pztrainer.vcxproj /p:Configuration=Release /p:Platform=x64 "/p:OutDir=$native\" "/p:IntDir=$(Join-Path $output 'obj')\" "/p:EmbeddedBridgeDirectory=$jars" /v:minimal /nologo
    AssertExit 'Trainer build'
    & $wrapper msbuild pztrainer_launcher.vcxproj /p:Configuration=Release /p:Platform=x64 /p:BuildProjectReferences=false /p:CompatibilityTestBuild=true "/p:OutDir=$launcher\" "/p:IntDir=$(Join-Path $output 'launcher-obj')\" "/p:EmbeddedTrainerDllPath=$(Join-Path $native 'pztrainer.dll')" /v:minimal /nologo
    AssertExit 'Launcher build'
    Copy-Item -LiteralPath trainer/lua/examples/pienz_beta.lua -Destination (Join-Path $output 'pienz_beta.lua')
    Copy-Item -LiteralPath docs/PIENZ_COMPATIBILITY.md -Destination (Join-Path $output 'README.md')
    Copy-Item -LiteralPath docs/PIENZ_COMPATIBILITY.md -Destination (Join-Path $output 'PIENZ_COMPATIBILITY.md')
    New-Item -ItemType Directory -Force -Path (Join-Path $output 'logs') | Out-Null
    Copy-Item -LiteralPath docs/logs/2026-10-18-pienz-compatibility-validation.md -Destination (Join-Path $output 'logs')
    & python scripts/verify-pienz-compatible-artifacts.py --trainer (Join-Path $native 'pztrainer.dll') --java-directory $jars --launcher (Join-Path $launcher 'pztrainer_launcher.exe') --bundle (Join-Path $output 'pienz_beta.lua') --output (Join-Path $output 'manifest.json')
    AssertExit 'Embedded bytes and native imports'
} finally { Pop-Location }
Write-Output "Beta development artifact: $output (not a Release or a protected distribution build)"

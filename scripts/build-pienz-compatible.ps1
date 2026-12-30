param(
    [string]$GameRoot=$env:PZ_GAME_ROOT,
    [string]$JdkRoot=$env:PZ_JDK_ROOT,
    [string]$OutputDirectory
)
$ErrorActionPreference='Stop'
if (-not $GameRoot -or -not $JdkRoot) { throw 'Pass -GameRoot and -JdkRoot.' }
$repoRoot=Split-Path -Parent $PSScriptRoot
$sdk = Get-Content (Join-Path $repoRoot 'SDK\sdk-baseline.json') -Raw | ConvertFrom-Json
if (-not $OutputDirectory) { $OutputDirectory=Join-Path $repoRoot ('artifacts\beta-' + $sdk.game.steam_build_id) }
$output=[IO.Path]::GetFullPath($OutputDirectory)
$jars=Join-Path $output 'build-inputs';$native=Join-Path $output 'native';$launcher=Join-Path $output 'launcher'
$wrapper='D:\Develope\Tools\CodexToolchain\codex-msvc.cmd'
function AssertExit([string]$step) { if ($LASTEXITCODE -ne 0) { throw "$step failed." } }
& (Join-Path $PSScriptRoot 'build-java-bridge.ps1') -GameRoot $GameRoot -JdkRoot $JdkRoot -OutputDirectory $jars
AssertExit 'Isolated Java build'
& python (Join-Path $PSScriptRoot 'test-bridge-contents.py') $jars
AssertExit 'Bridge and action contents'
& python (Join-Path $repoRoot 'SDK/tools/compare_game_api.py') --current (Join-Path $repoRoot 'SDK/game-api-manifest.json') --game-jar $GameRoot/projectzomboid.jar --jdk-root $JdkRoot --bridge-jar (Join-Path $jars 'pztrainer-lua-bridge.jar') --bridge-jar (Join-Path $jars 'pztrainer-player-overrides.jar') --output (Join-Path $output 'abi-link-check.json')
AssertExit 'Game ABI link check'
Push-Location $repoRoot
try {
    & python scripts/build-pienz-lua.py --check
    AssertExit 'Lua bundle'
    & $wrapper msbuild trainer/pztrainer.vcxproj /p:Configuration=Release /p:Platform=x64 "/p:OutDir=$native\" "/p:IntDir=$(Join-Path $output 'obj')\" "/p:EmbeddedBridgeDirectory=$jars" /v:minimal /nologo
    AssertExit 'Trainer build'
    & $wrapper msbuild pztrainer_launcher.vcxproj /p:Configuration=Release /p:Platform=x64 /p:BuildProjectReferences=false /p:CompatibilityTestBuild=true "/p:OutDir=$launcher\" "/p:IntDir=$(Join-Path $output 'launcher-obj')\" "/p:EmbeddedTrainerDllPath=$(Join-Path $native 'pztrainer.dll')" /v:minimal /nologo
    AssertExit 'Launcher build'
    Copy-Item -LiteralPath trainer/lua/examples/pienz_beta.lua -Destination (Join-Path $output 'pienz_beta.lua')
    Copy-Item -LiteralPath docs/FEATURE_INDEX_42_23.md -Destination (Join-Path $output 'README.md')
    $itemGuide = [IO.File]::ReadAllText((Join-Path $repoRoot 'docs/ITEM_ESP.md'))
    [IO.File]::WriteAllText((Join-Path $output 'ITEM_ESP.md'), $itemGuide.Replace('(FEATURE_INDEX_42_23.md)', '(README.md)'), [Text.UTF8Encoding]::new($false))
    Copy-Item -LiteralPath SDK/sdk-baseline.json -Destination (Join-Path $output 'sdk-baseline.json')
    & python scripts/verify-pienz-compatible-artifacts.py --trainer (Join-Path $native 'pztrainer.dll') --java-directory $jars --launcher (Join-Path $launcher 'pztrainer_launcher.exe') --bundle (Join-Path $output 'pienz_beta.lua') --output (Join-Path $output 'manifest.json')
    AssertExit 'Embedded bytes and native imports'
} finally { Pop-Location }
Write-Output "Beta development artifact: $output (not a Release or a protected distribution build)"

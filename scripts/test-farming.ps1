param([string]$GameRoot = $env:PZ_GAME_ROOT, [string]$JdkRoot = $env:PZ_JDK_ROOT)
$ErrorActionPreference = 'Stop'
if (-not $GameRoot -or -not $JdkRoot) { throw 'Pass -GameRoot and -JdkRoot.' }
$repoRoot = Split-Path -Parent $PSScriptRoot
$output = Join-Path $repoRoot 'obj\farming-tests'
$bridgeOutput = Join-Path $output 'bridge'
New-Item -ItemType Directory -Path $output -Force | Out-Null
$gameJar = Join-Path $GameRoot 'projectzomboid.jar'
$bridgeScript = Join-Path $PSScriptRoot 'build-java-bridge.ps1'
& $bridgeScript -GameRoot $GameRoot -JdkRoot $JdkRoot -OutputDirectory $bridgeOutput
$bridgeJar = Join-Path $bridgeOutput 'pztrainer-lua-bridge.jar'
$classpath = (Join-Path $GameRoot 'projectzomboid.jar')
& (Join-Path $JdkRoot 'bin\javac.exe') -encoding UTF-8 -cp $classpath -d $output (Join-Path $repoRoot 'trainer\src\java\pztrainer\lua\Utf8ByteReader.java') (Join-Path $repoRoot 'trainer\tests\FarmingTest.java')
if ($LASTEXITCODE -ne 0) { throw 'Farming test compilation failed.' }
Push-Location $GameRoot
try {
    & (Join-Path $JdkRoot 'bin\java.exe') -cp ($output + ';' + $classpath) FarmingTest (Join-Path $repoRoot 'trainer\src\java\pztrainer\extensions\farming.lua') (Join-Path $repoRoot 'trainer\tests\farming_test.lua')
    if ($LASTEXITCODE -ne 0) { throw 'Farming behavior tests failed.' }
    & (Join-Path $JdkRoot 'bin\javac.exe') -encoding UTF-8 -cp ($bridgeJar + ';' + $gameJar) -d $output (Join-Path $repoRoot 'trainer\tests\FarmingApiTest.java')
    if ($LASTEXITCODE -ne 0) { throw 'Farming API test compilation failed.' }
    & (Join-Path $JdkRoot 'bin\java.exe') -cp ($output + ';' + $bridgeJar + ';' + $gameJar) FarmingApiTest $GameRoot (Join-Path $repoRoot 'trainer\src\java\pztrainer\extensions\farming.lua') (Join-Path $repoRoot 'trainer\src\java\pztrainer\extensions\farming.lua')
    if ($LASTEXITCODE -ne 0) { throw 'Farming API contract tests failed.' }
} finally { Pop-Location }

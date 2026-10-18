param(
    [string]$GameRoot = $env:PZ_GAME_ROOT,
    [string]$JdkRoot = $env:PZ_JDK_ROOT,
    [string]$OutputDirectory
)
$ErrorActionPreference = 'Stop'
if (-not $GameRoot) { throw 'Set PZ_GAME_ROOT or pass -GameRoot.' }
if (-not $JdkRoot) { throw 'Set PZ_JDK_ROOT or pass -JdkRoot (JDK 25 or newer).' }
$repoRoot = Split-Path -Parent $PSScriptRoot
if (-not $JdkRoot) { throw 'Set PZ_JDK_ROOT or pass -JdkRoot (JDK 25 or newer).' }
$javac = Join-Path $JdkRoot 'bin\javac.exe'
$jar = Join-Path $JdkRoot 'bin\jar.exe'
$gameJar = Join-Path $GameRoot 'projectzomboid.jar'
foreach ($required in @($javac, $jar, $gameJar)) {
    if (-not (Test-Path -LiteralPath $required)) { throw "Missing build dependency: $required" }
}
$sourceRoot = Join-Path $repoRoot 'trainer\src\java'
$buildRoot = Join-Path $repoRoot ('obj\java-bridge\' + [Guid]::NewGuid().ToString('N'))
New-Item -ItemType Directory -Path $buildRoot -Force | Out-Null
$sources = @(Get-ChildItem -LiteralPath $sourceRoot -Recurse -Filter '*.java' | ForEach-Object FullName)
& $javac -encoding UTF-8 --release 25 -classpath $gameJar -d $buildRoot @sources
if ($LASTEXITCODE -ne 0) { throw 'Java bridge compilation failed.' }
Copy-Item -LiteralPath (Join-Path $sourceRoot 'pztrainer\extensions\character_creation.lua') -Destination (Join-Path $buildRoot 'pztrainer\extensions\character_creation.lua')
if (-not $OutputDirectory) { $OutputDirectory=Join-Path $repoRoot 'trainer\src\runtime\resources' }
New-Item -ItemType Directory -Path $OutputDirectory -Force | Out-Null
$output = Join-Path $OutputDirectory 'pztrainer-lua-bridge.jar'
& $jar --create --file $output -C $buildRoot pztrainer/extensions -C $buildRoot pztrainer/lua -C $buildRoot pztrainer/items
if ($LASTEXITCODE -ne 0) { throw 'Java bridge packaging failed.' }
Write-Output "Embedded bridge rebuilt: $output"
$playerOutput = Join-Path $OutputDirectory 'pztrainer-player-overrides.jar'
& $jar --create --file $playerOutput -C $buildRoot pztrainer/player
if ($LASTEXITCODE -ne 0) { throw 'Player overrides packaging failed.' }
Write-Output "Embedded player overrides rebuilt: $playerOutput"

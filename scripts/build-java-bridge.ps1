param(
    [string]$GameRoot = $env:PZ_GAME_ROOT,
    [string]$JdkRoot = $env:PZ_JDK_ROOT,
    [string]$OutputDirectory
)
$ErrorActionPreference = 'Stop'
if (-not $GameRoot) { throw 'Set PZ_GAME_ROOT or pass -GameRoot.' }
$repoRoot = Split-Path -Parent $PSScriptRoot
if (-not $JdkRoot) { throw 'Set PZ_JDK_ROOT or pass -JdkRoot (JDK 25 or newer).' }
$javac = Join-Path $JdkRoot 'bin\javac.exe'
$jar = Join-Path $JdkRoot 'bin\jar.exe'
$gameJar = Join-Path $GameRoot 'projectzomboid.jar'
foreach ($required in @($javac, $jar, $gameJar)) {
    if (-not (Test-Path -LiteralPath $required)) { throw "Missing build dependency: $required" }
}
$manifest = Join-Path $repoRoot 'SDK\game-api-manifest.json'
$sdk = Get-Content -LiteralPath (Join-Path $repoRoot 'SDK\sdk-baseline.json') -Raw | ConvertFrom-Json
$baseline = $sdk.game
$manifestHash = (Get-FileHash -LiteralPath $manifest -Algorithm SHA256).Hash.ToLowerInvariant()
$actualGameHash = (Get-FileHash -LiteralPath $gameJar -Algorithm SHA256).Hash.ToLowerInvariant()
if ($sdk.schema_version -lt 2 -or -not $baseline.git_revision -or
    $manifestHash -ne $baseline.manifest_sha256 -or $actualGameHash -ne $baseline.jar_sha256) {
    throw 'Game JAR, API manifest and SDK baseline differ. Review the API changes and regenerate both SDK files before rebuilding.'
}
$sourceRoot = Join-Path $repoRoot 'trainer\src\java'
$pienzSourceRoot = Join-Path $repoRoot 'SDK\Pienz\recovered-java'
$buildRoot = Join-Path $repoRoot ('obj\java-bridge\' + [Guid]::NewGuid().ToString('N'))
New-Item -ItemType Directory -Path $buildRoot -Force | Out-Null
$sources = @(Get-ChildItem -LiteralPath $sourceRoot -Recurse -Filter '*.java' | ForEach-Object FullName)
# The rest of the recovered SDK is historical evidence, not executable input.
$approvedSources = @(
    'BuildSpriteImages','BuildTileCatalog','CatalogCaptureJob','CatalogColumns','CatalogEpoch',
    'EntityFrameSnapshot','InstantActions','ObjectPicker','PlayerInfo'
)
$recoveredSources = foreach ($name in $approvedSources) {
    $matchesForName = @(Get-ChildItem -LiteralPath $pienzSourceRoot -Recurse -Filter "$name.java" -File)
    if ($matchesForName.Count -ne 1) { throw "Expected one recovered source for $name." }
    $matchesForName[0].FullName
}
& $javac '-J-Duser.language=en' -encoding UTF-8 --release 25 -classpath $gameJar -d $buildRoot @sources @recoveredSources
if ($LASTEXITCODE -ne 0) { throw 'Java bridge compilation failed.' }
$packagedBaseline = "revision=$($baseline.git_revision)`nsteam_build_id=$($baseline.steam_build_id)`njar_sha256=$actualGameHash`n"
[IO.File]::WriteAllText((Join-Path $buildRoot 'pztrainer\extensions\game-baseline.properties'), $packagedBaseline, [Text.Encoding]::ASCII)
Copy-Item -LiteralPath (Join-Path $sourceRoot 'pztrainer\extensions\character_creation.lua') -Destination (Join-Path $buildRoot 'pztrainer\extensions\character_creation.lua')
Copy-Item -LiteralPath (Join-Path $sourceRoot 'pztrainer\extensions\farming.lua') -Destination (Join-Path $buildRoot 'pztrainer\extensions\farming.lua')
Copy-Item -LiteralPath (Join-Path $sourceRoot 'pztrainer\extensions\item_esp.lua') -Destination (Join-Path $buildRoot 'pztrainer\extensions\item_esp.lua')
if (-not $OutputDirectory) { $OutputDirectory=Join-Path $repoRoot 'trainer\src\runtime\resources' }
New-Item -ItemType Directory -Path $OutputDirectory -Force | Out-Null
# Pin ZIP timestamps to make identical inputs reproducible on the same toolchain.
$output = Join-Path $OutputDirectory 'pztrainer-lua-bridge.jar'
& $jar --create --date=1980-01-01T00:00:02Z --file $output -C $buildRoot pztrainer/extensions -C $buildRoot pztrainer/lua -C $buildRoot pienz/runtime
if ($LASTEXITCODE -ne 0) { throw 'Java bridge packaging failed.' }
Write-Output "Embedded bridge rebuilt: $output"
$playerOutput = Join-Path $OutputDirectory 'pztrainer-player-overrides.jar'
& $jar --create --date=1980-01-01T00:00:02Z --file $playerOutput -C $buildRoot pztrainer/player
if ($LASTEXITCODE -ne 0) { throw 'Player overrides packaging failed.' }
Write-Output "Embedded player overrides rebuilt: $playerOutput"

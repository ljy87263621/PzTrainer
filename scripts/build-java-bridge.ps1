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
$baselinePath = Join-Path $repoRoot 'SDK\game-api-manifest.json'
$baseline = Get-Content -LiteralPath $baselinePath -Raw | ConvertFrom-Json
$actualGameHash = (Get-FileHash -LiteralPath $gameJar -Algorithm SHA256).Hash.ToLowerInvariant()
if ($baseline.schema_version -lt 2 -or -not $baseline.git_revision -or $actualGameHash -ne $baseline.project_zomboid_jar.sha256) {
    throw 'Game SDK baseline differs from the selected JAR. Regenerate SDK/game-api-manifest.json, review the ABI changes, then rebuild.'
}
$sourceRoot = Join-Path $repoRoot 'trainer\src\java'
$pienzSourceRoot = Join-Path $repoRoot 'SDK\Pienz\recovered-java'
$buildRoot = Join-Path $repoRoot ('obj\java-bridge\' + [Guid]::NewGuid().ToString('N'))
New-Item -ItemType Directory -Path $buildRoot -Force | Out-Null
$sources = @(Get-ChildItem -LiteralPath $sourceRoot -Recurse -Filter '*.java' | ForEach-Object FullName)
# Production adapters shadow recovered evidence by relative Java package path.
$recoveredSources = @(Get-ChildItem -LiteralPath $pienzSourceRoot -Recurse -Filter '*.java' | Where-Object {
    # Windows PowerShell 5 does not expose Path.GetRelativePath; both paths are
    # normalized under the repository, so a prefix slice is deterministic.
    $relative = $_.FullName.Substring($pienzSourceRoot.Length).TrimStart('\','/')
    -not (Test-Path -LiteralPath (Join-Path $sourceRoot $relative))
} | ForEach-Object FullName)
& $javac '-J-Duser.language=en' -encoding UTF-8 --release 25 -classpath $gameJar -d $buildRoot @sources @recoveredSources
if ($LASTEXITCODE -ne 0) { throw 'Java bridge compilation failed.' }
$packagedBaseline = "revision=$($baseline.git_revision)`nsteam_build_id=$($baseline.steam_build_id)`njar_sha256=$actualGameHash`n"
[IO.File]::WriteAllText((Join-Path $buildRoot 'pztrainer\extensions\game-baseline.properties'), $packagedBaseline, [Text.Encoding]::ASCII)
Copy-Item -LiteralPath (Join-Path $sourceRoot 'pztrainer\extensions\character_creation.lua') -Destination (Join-Path $buildRoot 'pztrainer\extensions\character_creation.lua')
Copy-Item -LiteralPath (Join-Path $sourceRoot 'pztrainer\extensions\farming.lua') -Destination (Join-Path $buildRoot 'pztrainer\extensions\farming.lua')
if (-not $OutputDirectory) { $OutputDirectory=Join-Path $repoRoot 'trainer\src\runtime\resources' }
New-Item -ItemType Directory -Path $OutputDirectory -Force | Out-Null
$output = Join-Path $OutputDirectory 'pztrainer-lua-bridge.jar'
$pienzModules = @(
    'catalog_capture', 'connection_state_hooks', 'container_jobs', 'context_menu',
    'corpse_removal', 'creator', 'entity_snapshot', 'equipped_clothes',
    'instant_actions', 'instant_transfers', 'inventory_features', 'item_spawn',
    'map_reveal', 'object_picker', 'player_info', 'player_needs', 'teleport',
    'vehicle_outline', 'vehicle_repair', 'world_map_geometry', 'zombie_useless'
)
$nativePienzPackageArgs = @()
foreach ($module in $pienzModules) {
    $modulePath = Join-Path $buildRoot ('pienz\runtime\' + $module)
    if (-not (Test-Path -LiteralPath $modulePath)) { throw "Missing recovered PienZ module: $module" }
    $nativePienzPackageArgs += @('-C', $buildRoot, ('pienz/runtime/' + $module))
}
& $jar --create --file $output -C $buildRoot pztrainer/extensions -C $buildRoot pztrainer/lua -C $buildRoot pztrainer/items @nativePienzPackageArgs
if ($LASTEXITCODE -ne 0) { throw 'Java bridge packaging failed.' }
Write-Output "Embedded bridge rebuilt: $output"
$playerOutput = Join-Path $OutputDirectory 'pztrainer-player-overrides.jar'
& $jar --create --file $playerOutput -C $buildRoot pztrainer/player
if ($LASTEXITCODE -ne 0) { throw 'Player overrides packaging failed.' }
Write-Output "Embedded player overrides rebuilt: $playerOutput"

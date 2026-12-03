param(
    [string]$GameRoot = $env:PZ_GAME_ROOT,
    [string]$JdkRoot = $env:PZ_JDK_ROOT,
    [switch]$SkipBuild,
    [string]$BridgeDirectory
)
$ErrorActionPreference = 'Stop'
if (-not $GameRoot) { throw 'Set PZ_GAME_ROOT or pass -GameRoot.' }
if (-not $JdkRoot) { throw 'Set PZ_JDK_ROOT or pass -JdkRoot.' }
$repoRoot = Split-Path -Parent $PSScriptRoot

if (-not $SkipBuild) {
    & (Join-Path $PSScriptRoot 'build-java-bridge.ps1') -GameRoot $GameRoot -JdkRoot $JdkRoot
    if ($LASTEXITCODE -ne 0) { throw 'Java bridge build failed.' }
    & 'D:\Develope\Tools\CodexToolchain\codex-msvc.cmd' msbuild (Join-Path $repoRoot 'trainer\pztrainer.vcxproj') /m /p:Configuration=Release /p:Platform=x64 /v:minimal /nologo
    if ($LASTEXITCODE -ne 0) { throw 'Native Release build failed.' }
}

if (-not $BridgeDirectory) { $BridgeDirectory = Join-Path $repoRoot 'trainer\src\runtime\resources' }
$jar = Join-Path $BridgeDirectory 'pztrainer-lua-bridge.jar'
$playerJar = Join-Path $BridgeDirectory 'pztrainer-player-overrides.jar'
$classes = Join-Path $repoRoot 'obj\pienz-native-tests'
New-Item -ItemType Directory -Force $classes | Out-Null
$classpath = (Join-Path $GameRoot 'projectzomboid.jar') + ";$jar;$playerJar"
$sources = @(
    (Join-Path $repoRoot 'trainer\tests\ExtensionAccessTest.java'),
    (Join-Path $repoRoot 'trainer\tests\CorpseRemovalContractTest.java'),
    (Join-Path $repoRoot 'trainer\tests\PienzRuntimeContractTest.java'),
    (Join-Path $repoRoot 'trainer\tests\PienzProtocolContractTest.java'),
    (Join-Path $repoRoot 'trainer\tests\GameCompatibilityTest.java'),
    (Join-Path $repoRoot 'trainer\tests\ObservationAgeTest.java'),
    (Join-Path $repoRoot 'trainer\tests\RuntimeTaskJournalTest.java'),
    (Join-Path $repoRoot 'trainer\tests\PienzRuntimeInitializationTest.java')
)
& (Join-Path $JdkRoot 'bin\javac.exe') -encoding UTF-8 -cp $classpath -d $classes $sources
if ($LASTEXITCODE -ne 0) { throw 'PienZ Java contract compilation failed.' }
& (Join-Path $JdkRoot 'bin\java.exe') -cp ($classes + ';' + $classpath) pztrainer.extensions.ExtensionAccessTest
if ($LASTEXITCODE -ne 0) { throw 'PienZ ExtensionAccess contract failed.' }
& (Join-Path $JdkRoot 'bin\java.exe') -cp ($classes + ';' + $classpath) pztrainer.extensions.CorpseRemovalContractTest
if ($LASTEXITCODE -ne 0) { throw 'PienZ corpse removal contract failed.' }
& (Join-Path $JdkRoot 'bin\java.exe') -cp ($classes + ';' + $classpath) pztrainer.extensions.PienzRuntimeContractTest (Join-Path $repoRoot 'trainer\src\java\pztrainer\extensions\PienzRuntime.java')
if ($LASTEXITCODE -ne 0) { throw 'PienZ runtime adapter contract failed.' }
& (Join-Path $JdkRoot 'bin\java.exe') -cp ($classes + ';' + $classpath) pztrainer.extensions.PienzProtocolContractTest
if ($LASTEXITCODE -ne 0) { throw 'PienZ protocol contract failed.' }
& (Join-Path $JdkRoot 'bin\java.exe') -cp ($classes + ';' + $classpath) pztrainer.extensions.GameCompatibilityTest
if ($LASTEXITCODE -ne 0) { throw 'Game compatibility gate failed.' }
& (Join-Path $JdkRoot 'bin\java.exe') -cp ($classes + ';' + $classpath) pztrainer.extensions.ObservationAgeTest
if ($LASTEXITCODE -ne 0) { throw 'Observation age contract failed.' }
& (Join-Path $JdkRoot 'bin\java.exe') -cp ($classes + ';' + $classpath) pztrainer.extensions.RuntimeTaskJournalTest
if ($LASTEXITCODE -ne 0) { throw 'Runtime task journal contract failed.' }
& (Join-Path $JdkRoot 'bin\java.exe') -cp ($classes + ';' + $classpath) pztrainer.extensions.PienzRuntimeInitializationTest
if ($LASTEXITCODE -ne 0) { throw 'PienZ runtime initialization failed.' }

$required = @(
    'trainer\src\bridge\pienz_feature_registry.cpp',
    'trainer\src\ui\pienz_page.cpp',
    'trainer\src\java\pztrainer\extensions\WorldTools.java',
    'trainer\src\java\pztrainer\extensions\ExtensionRuntime.java',
    'trainer\src\java\pztrainer\extensions\PienzRuntime.java'
)
foreach ($relative in $required) {
    if (-not (Test-Path (Join-Path $repoRoot $relative))) { throw "Missing PienZ migration source: $relative" }
}
$pienzSources = @(
    (Join-Path $repoRoot 'trainer\src\ui\pienz_page.cpp'),
    (Join-Path $repoRoot 'trainer\src\bridge\pienz_feature_registry.cpp')
)
foreach ($source in $pienzSources) {
    if (Select-String -Path $source -Pattern 'LoadLua|lua_feature|lua_ui|lua_script' -Quiet) {
        throw "PienZ native source must not call the Lua implementation: $source"
    }
}
$uiSource = Get-Content -Raw (Join-Path $repoRoot 'trainer\src\ui\pienz_page.cpp')
foreach ($marker in @('FeatureFilters', 'MatchesFeatureFilters', '只看安全模式受限', '审计结果')) {
    if ($uiSource -notmatch [regex]::Escape($marker)) {
        throw "PienZ Tab audit filtering is missing UI marker: $marker"
    }
}
$adapter = Join-Path $repoRoot 'trainer\src\java\pztrainer\extensions\PienzRuntime.java'
if (Select-String -Path $adapter -Pattern 'loadFile|dofile|require\(' -Quiet) {
    throw 'PienZ native runtime adapter must not add a standalone Lua loader.'
}
$recoveredJava = Join-Path $repoRoot 'SDK\Pienz\recovered-java\pienz\runtime'
$recoveredFiles = @(Get-ChildItem $recoveredJava -Recurse -Filter *.java)
$recoveredCount = $recoveredFiles.Count
if ($recoveredCount -ne 65) { throw "Unexpected recovered Java class count: $recoveredCount (expected 65)." }
$jarTool = Join-Path $JdkRoot 'bin\jar.exe'
$jarEntries = & $jarTool --list --file $jar
foreach ($entry in @('pienz/runtime/teleport/', 'pienz/runtime/zombie_useless/', 'pienz/runtime/corpse_removal/')) {
    if (-not ($jarEntries -match [regex]::Escape($entry))) { throw "Recovered PienZ runtime is missing from the bridge JAR: $entry" }
}
foreach ($entry in @('pienz/runtime/instant_transfers/', 'pienz/runtime/inventory_features/', 'pienz/runtime/equipped_clothes/')) {
    if (-not ($jarEntries -match [regex]::Escape($entry))) { throw "Recovered PienZ transfer runtime is missing from the bridge JAR: $entry" }
}
if (-not ($jarEntries -match 'pienz/runtime/inventory_features/.*/PienzInventoryBridge.class')) {
    throw 'PienZ inventory bridge adapter is missing from the bridge JAR.'
}
$modules = @('catalog_capture','connection_state_hooks','container_jobs','context_menu','corpse_removal','creator','entity_snapshot','equipped_clothes','instant_actions','instant_transfers','inventory_features','item_spawn','map_reveal','object_picker','player_info','player_needs','teleport','vehicle_outline','vehicle_repair','world_map_geometry','zombie_useless')
$requiredModuleDirs = $modules | ForEach-Object { 'pienz/runtime/' + $_ + '/' }
foreach ($entry in $requiredModuleDirs) {
    if (-not ($jarEntries -match [regex]::Escape($entry))) { throw "Recovered PienZ module is missing from the bridge JAR: $entry" }
}
$missingClasses = @()
foreach ($source in $recoveredFiles) {
    $relative = $source.FullName.Substring($recoveredJava.Length + 1).Replace('\', '/')
    $classEntry = 'pienz/runtime/' + [IO.Path]::ChangeExtension($relative, '.class')
    if (-not ($jarEntries -contains $classEntry)) { $missingClasses += $classEntry }
}
if ($missingClasses.Count -gt 0) {
    throw "Recovered PienZ bridge is missing class entries: $($missingClasses -join ', ')"
}
if ($jarEntries -match 'pienz/.*\.lua$') { throw 'Recovered PienZ bridge must not ship a separate PienZ Lua script.' }
$registryText = Get-Content -Raw (Join-Path $repoRoot 'trainer\src\bridge\pienz_feature_registry.cpp')
foreach ($module in $modules) {
    if ($registryText -notmatch ('"' + [regex]::Escape($module) + '"')) { throw "PienZ registry is missing recovered module: $module" }
}
Write-Output 'PienZ native migration checks passed.'

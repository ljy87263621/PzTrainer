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

$output = Join-Path $repoRoot ('obj\pienz-native-tests\' + [Guid]::NewGuid().ToString('N'))
if (-not $BridgeDirectory) {
    if ($SkipBuild) { $BridgeDirectory = Join-Path $repoRoot 'trainer\src\runtime\resources' }
    else { $BridgeDirectory = Join-Path $output 'jars' }
}
$BridgeDirectory = [IO.Path]::GetFullPath($BridgeDirectory)
if (-not $SkipBuild) {
    & (Join-Path $PSScriptRoot 'build-java-bridge.ps1') -GameRoot $GameRoot -JdkRoot $JdkRoot -OutputDirectory $BridgeDirectory
    if ($LASTEXITCODE -ne 0) { throw 'Java bridge build failed.' }
    & 'D:\Develope\Tools\CodexToolchain\codex-msvc.cmd' msbuild (Join-Path $repoRoot 'trainer\pztrainer.vcxproj') /m /p:Configuration=Release /p:Platform=x64 "/p:OutDir=$output\native\" "/p:IntDir=$output\obj\" "/p:EmbeddedBridgeDirectory=$BridgeDirectory" /v:minimal /nologo
    if ($LASTEXITCODE -ne 0) { throw 'Native x64 build failed.' }
}

& python (Join-Path $PSScriptRoot 'test-bridge-contents.py') $BridgeDirectory
if ($LASTEXITCODE -ne 0) { throw 'Bridge packaging and UI contract failed.' }
$jar = Join-Path $BridgeDirectory 'pztrainer-lua-bridge.jar'
$playerJar = Join-Path $BridgeDirectory 'pztrainer-player-overrides.jar'
$classes = Join-Path $output 'classes'
New-Item -ItemType Directory -Force $classes | Out-Null
$classpath = (Join-Path $GameRoot 'projectzomboid.jar') + ";$jar;$playerJar"
$names = @('ExtensionAccessTest','CorpseRemovalContractTest','PienzRuntimeContractTest',
    'GameCompatibilityTest','ObservationAgeTest','RuntimeTaskJournalTest','PienzRuntimeInitializationTest',
    'ItemEspRuntimeTest')
$sources = @($names | ForEach-Object { Join-Path $repoRoot ('trainer\tests\' + $_ + '.java') })
& (Join-Path $JdkRoot 'bin\javac.exe') -encoding UTF-8 -cp $classpath -d $classes @sources
if ($LASTEXITCODE -ne 0) { throw 'Java contract compilation failed.' }
Push-Location $GameRoot
try {
    foreach ($name in $names) {
        & (Join-Path $JdkRoot 'bin\java.exe') -Xverify:all -cp ($classes + ';' + $classpath) "pztrainer.extensions.$name"
        if ($LASTEXITCODE -ne 0) { throw "$name failed." }
    }
} finally { Pop-Location }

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
Write-Output 'PienZ native and built-in feature checks passed.'

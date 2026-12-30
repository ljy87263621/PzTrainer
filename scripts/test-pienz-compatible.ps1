param([string]$GameRoot=$env:PZ_GAME_ROOT,[string]$JdkRoot=$env:PZ_JDK_ROOT)
$ErrorActionPreference='Stop'
if (-not $GameRoot -or -not $JdkRoot) { throw 'Pass -GameRoot and -JdkRoot.' }
$repoRoot=Split-Path -Parent $PSScriptRoot
$output=Join-Path $repoRoot ('artifacts\pienz-compatible-validation\'+[Guid]::NewGuid().ToString('N'))
$classes=Join-Path $output 'tests';$jars=Join-Path $output 'jars'
New-Item -ItemType Directory -Force -Path $classes | Out-Null
function AssertExit([string]$step) { if ($LASTEXITCODE -ne 0) { throw "$step failed. Evidence: $output" } }
& (Join-Path $PSScriptRoot 'build-java-bridge.ps1') -GameRoot $GameRoot -JdkRoot $JdkRoot -OutputDirectory $jars
AssertExit 'Isolated Java bridge build'
& (Join-Path $PSScriptRoot 'test-pienz-native.ps1') -GameRoot $GameRoot -JdkRoot $JdkRoot -SkipBuild -BridgeDirectory $jars
& (Join-Path $PSScriptRoot 'test-item-esp.ps1') -GameRoot $GameRoot -JdkRoot $JdkRoot
& python (Join-Path $PSScriptRoot 'build-pienz-lua.py') --check
AssertExit 'Lua bundle consistency'
& (Join-Path $PSScriptRoot 'test-beta-followup.ps1') -Suite All -GameRoot $GameRoot -JdkRoot $JdkRoot
& (Join-Path $PSScriptRoot 'test-beta-migration.ps1') -Suite All -GameRoot $GameRoot -JdkRoot $JdkRoot
$gameJar=Join-Path $GameRoot 'projectzomboid.jar'
$cp=$gameJar+';'+(Join-Path $jars 'pztrainer-lua-bridge.jar')+';'+(Join-Path $jars 'pztrainer-player-overrides.jar')
$testNames=@('CompatibilityApiTest','LuaFollowupApiTest','CreationSessionTest','ContainerCapacitiesTest','ContainerCapacitiesSessionTest',
    'CharacterCreationTest','VehiclePhysicsStateTest','PlayerOverridesTest','PlayerOverridesJvmTest','LuaBetaTest')
$sources=@($testNames | ForEach-Object { Join-Path $repoRoot ('trainer\tests\'+$_+'.java') })
& (Join-Path $JdkRoot 'bin\javac.exe') -encoding UTF-8 -cp $cp -d $classes @sources
AssertExit 'Java test compilation'
$runCp=$classes+';'+$cp+';'+(Join-Path $GameRoot '*')
Push-Location $GameRoot
try {
    foreach ($name in @('pztrainer.lua.CompatibilityApiTest','LuaFollowupApiTest','pztrainer.extensions.CreationSessionTest',
        'ContainerCapacitiesTest','ContainerCapacitiesSessionTest','pztrainer.extensions.VehiclePhysicsStateTest')) {
        & (Join-Path $JdkRoot 'bin\java.exe') -Xverify:all -cp $runCp $name 2>&1 | Tee-Object -FilePath (Join-Path $output ($name+'.txt'))
        AssertExit $name
    }
    & (Join-Path $JdkRoot 'bin\java.exe') -Xverify:all -cp $runCp PlayerOverridesTest $gameJar 2>&1 | Tee-Object -FilePath (Join-Path $output 'PlayerOverridesTest.txt')
    AssertExit 'Player transforms'
    & (Join-Path $JdkRoot 'bin\java.exe') -cp $runCp CharacterCreationTest (Join-Path $repoRoot 'trainer\src\java\pztrainer\extensions\character_creation.lua') (Join-Path $repoRoot 'trainer\tests\character_creation_test.lua') 2>&1 | Tee-Object -FilePath (Join-Path $output 'CharacterCreationTest.txt')
    AssertExit 'Original creation Lua'
    & (Join-Path $JdkRoot 'bin\java.exe') -cp $runCp LuaBetaTest (Join-Path $repoRoot 'trainer\lua\pienz_beta') (Join-Path $repoRoot 'trainer\tests\lua_weight_test.lua') All (Join-Path $repoRoot 'trainer\lua\examples\pienz_beta.lua') 'task,weight' 2>&1 | Tee-Object -FilePath (Join-Path $output 'LuaWeightTest.txt')
    AssertExit 'Lua capacity ownership'
} finally { Pop-Location }
$wrapper='D:\Develope\Tools\CodexToolchain\codex-msvc.cmd'
Push-Location $repoRoot
try {
    & $wrapper cl /nologo /std:c++17 /EHsc /utf-8 /I trainer/src trainer/tests/creation_ticket_test.cpp "/Fo$(Join-Path $classes 'creation_ticket_test.obj')" "/Fe$(Join-Path $classes 'creation_ticket_test.exe')"
    AssertExit 'Native creation ticket compilation'
    & (Join-Path $classes 'creation_ticket_test.exe') 2>&1 | Tee-Object -FilePath (Join-Path $output 'CreationTicketTest.txt')
    AssertExit 'Native creation ticket'
    $native=Join-Path $classes 'player_overrides_test.dll'
    & $wrapper cl /nologo /std:c++17 /EHsc /utf-8 /MD /O1 /LD /DNOMINMAX /DWIN32_LEAN_AND_MEAN /I trainer/src /I trainer/third_party/imgui /I trainer/third_party/openjdk/include trainer/tests/player_overrides_jvm_test.cpp trainer/src/bridge/player_overrides.cpp "/Fo$classes\" "/Fe$native"
    AssertExit 'Production JVMTI test compilation'
    $health=Join-Path $classes 'player_health_test.dll'
    & $wrapper cl /nologo /std:c++17 /EHsc /utf-8 /MD /O1 /LD /DPZ_PLAYER_HEALTH_TEST /DNOMINMAX /DWIN32_LEAN_AND_MEAN /I trainer/src /I trainer/third_party/imgui /I trainer/third_party/openjdk/include trainer/tests/player_overrides_jvm_test.cpp trainer/src/bridge/player_health_bridge.cpp "/Fo$classes\" "/Fe$health"
    AssertExit 'Local health test compilation'
    $previousTestJar=$env:PZ_PLAYER_TEST_JAR
    $env:PZ_PLAYER_TEST_JAR=Join-Path $jars 'pztrainer-player-overrides.jar'
    Push-Location $GameRoot
    try {
        & (Join-Path $JdkRoot 'bin\java.exe') -Xverify:all --enable-native-access=ALL-UNNAMED '-Djava.library.path=.' -cp ($classes+';'+$gameJar) PlayerOverridesJvmTest $health 2>&1 | Tee-Object -FilePath (Join-Path $output 'Jvm-health.txt')
        AssertExit 'Local health state and restore'
        foreach ($order in @('extensions-first','player-first')) {
            & (Join-Path $JdkRoot 'bin\java.exe') -Xverify:all --enable-native-access=ALL-UNNAMED '-Djava.library.path=.' -cp ($classes+';'+$gameJar) PlayerOverridesJvmTest $native (Join-Path $jars 'pztrainer-lua-bridge.jar') @($(if ($order -eq 'player-first') { 'player-first' })) 2>&1 | Tee-Object -FilePath (Join-Path $output ('Jvm-'+$order+'.txt'))
            AssertExit ('Production JVMTI '+$order)
        }
    } finally { Pop-Location;$env:PZ_PLAYER_TEST_JAR=$previousTestJar }
} finally { Pop-Location }
Write-Output "Compatibility validation evidence: $output"

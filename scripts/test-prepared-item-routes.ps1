param(
    [string]$GameRoot = $env:PZ_GAME_ROOT,
    [string]$JdkRoot = $env:PZ_JDK_ROOT,
    [string]$OutputDirectory
)
$ErrorActionPreference = 'Stop'
if (-not $GameRoot -or -not $JdkRoot) { throw 'Pass GameRoot and JdkRoot.' }
$repoRoot = Split-Path -Parent $PSScriptRoot
if (-not $OutputDirectory) { $OutputDirectory = Join-Path $repoRoot 'obj/prepared-route-tests' }
$output = [IO.Path]::GetFullPath($OutputDirectory)
$helpers = Join-Path $output 'helpers'
$fixtures = Join-Path $output 'fixtures'
New-Item -ItemType Directory -Force -Path $helpers, $fixtures | Out-Null
$gameJar = Join-Path $GameRoot 'projectzomboid.jar'
$javac = Join-Path $JdkRoot 'bin/javac.exe'
$java = Join-Path $JdkRoot 'bin/java.exe'
Push-Location $repoRoot
try {
    & $javac --release 17 -encoding UTF-8 -cp $gameJar -d $helpers @(
        'trainer/src/java/pztrainer/player/items/RecordedMediaItems.java'
        'trainer/src/java/pztrainer/player/items/PreparedSpawnItems.java'
    )
    if ($LASTEXITCODE -ne 0) { throw 'Item helper compilation failed.' }
    & $javac --release 17 -encoding UTF-8 -cp $gameJar -d $fixtures @(
        'trainer/tests/PreparedItemRoutesTest.java'
        'trainer/tests/RecordedMediaItemsTest.java'
        'trainer/tests/MoveableCatalogFixture.java'
    )
    if ($LASTEXITCODE -ne 0) { throw 'Item fixture compilation failed.' }
    & 'D:/Develope/Tools/CodexToolchain/codex-msvc.cmd' cl /nologo /std:c++17 /EHsc /utf-8 /W4 @(
        '/Itrainer/src', '/Itrainer/third_party/imgui', '/Itrainer/third_party/openjdk/include', '/Iprotection'
        "/Fo$output\", "/Fe$output/local_item_route_jvm_test.exe"
        'trainer/tests/local_item_route_jvm_test.cpp'
        'trainer/src/bridge/item_bridge.cpp'
        'trainer/src/bridge/main_thread_invoker.cpp'
    )
    if ($LASTEXITCODE -ne 0) { throw 'Local item dispatch compilation failed.' }
    Set-Location -LiteralPath $output
    $options = @('-Xverify:all', '--enable-native-access=ALL-UNNAMED', "-Duser.home=$output/profile")
    & $java @options -cp "$fixtures;$helpers;$gameJar" RecordedMediaItemsTest
    if ($LASTEXITCODE -ne 0) { throw 'Recorded media regression failed.' }
    & $java @options -cp "$fixtures;$helpers;$gameJar" PreparedItemRoutesTest
    if ($LASTEXITCODE -ne 0) { throw 'Local item regression failed.' }
    & $java @options -cp "$fixtures;$gameJar" PreparedItemRoutesTest $helpers
    if ($LASTEXITCODE -ne 0) { throw 'Isolated helper classloader regression failed.' }
    & "$output/local_item_route_jvm_test.exe" $GameRoot $JdkRoot
    if ($LASTEXITCODE -ne 0) { throw 'Local JNI dispatch regression failed.' }
} finally {
    Pop-Location
}

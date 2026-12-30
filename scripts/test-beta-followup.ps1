param(
    [ValidateSet('Map','Context','Building','Corpses','Fishing','VehicleExtras','Actions','Inventory','Needs','Operations','Reload','All')][string]$Suite='All',
    [string]$GameRoot=$env:PZ_GAME_ROOT,[string]$JdkRoot=$env:PZ_JDK_ROOT,
    [string]$OutputRoot
)
$ErrorActionPreference='Stop'
if (-not $GameRoot -or -not $JdkRoot) { throw 'Pass -GameRoot and -JdkRoot.' }
$repoRoot=Split-Path -Parent $PSScriptRoot
$GameRoot = (Resolve-Path -LiteralPath $GameRoot).Path
$JdkRoot = (Resolve-Path -LiteralPath $JdkRoot).Path
if (-not $OutputRoot) { $OutputRoot = Join-Path $repoRoot 'artifacts\beta-followup-tests' }
$output = Join-Path $OutputRoot ([Guid]::NewGuid().ToString('N'))
& python (Join-Path $PSScriptRoot 'build-pienz-lua.py') --check
if ($LASTEXITCODE -ne 0) { throw 'Lua bundle verification failed.' }
New-Item -ItemType Directory -Path $output -Force | Out-Null
$gameJar=Join-Path $GameRoot 'projectzomboid.jar'
& (Join-Path $JdkRoot 'bin\javac.exe') -encoding UTF-8 -cp $gameJar -d $output `
    (Join-Path $repoRoot 'trainer\tests\LuaBetaTest.java') `
    (Join-Path $repoRoot 'trainer\tests\LuaFollowupApiTest.java') `
    (Join-Path $repoRoot 'trainer\src\java\pztrainer\lua\Utf8ByteReader.java')
if ($LASTEXITCODE -ne 0) { throw 'Lua runner compilation failed.' }
$output = (Resolve-Path -LiteralPath $output).Path
Copy-Item -LiteralPath (Join-Path $GameRoot 'stdlib.lua') -Destination $output
Push-Location $output
try {
    & (Join-Path $JdkRoot 'bin\java.exe') -cp ($output+';'+$gameJar) LuaBetaTest `
        (Join-Path $repoRoot 'trainer\lua\pienz_beta') (Join-Path $repoRoot 'trainer\tests\lua_followup_test.lua') $Suite `
        (Join-Path $repoRoot 'trainer\lua\examples\pienz_beta.lua') 2>&1 | Tee-Object -FilePath (Join-Path $output 'tests.txt')
    if ($LASTEXITCODE -ne 0) { throw "Follow-up $Suite failed. Evidence: $output" }
    if ($Suite -eq 'All') {
        & (Join-Path $JdkRoot 'bin\java.exe') -cp ($output+';'+$gameJar) LuaBetaTest `
            (Join-Path $repoRoot 'trainer\lua\pienz_beta') (Join-Path $repoRoot 'trainer\tests\lua_host_followup_test.lua') All `
            (Join-Path $repoRoot 'trainer\lua\examples\pienz_beta.lua') 2>&1 | Tee-Object -FilePath (Join-Path $output 'host-tests.txt')
        if ($LASTEXITCODE -ne 0) { throw "Host follow-up failed. Evidence: $output" }
        & (Join-Path $JdkRoot 'bin\java.exe') -cp ($output+';'+$gameJar) LuaBetaTest `
            (Join-Path $repoRoot 'trainer\lua\pienz_beta') (Join-Path $repoRoot 'trainer\tests\lua_weight_test.lua') All `
            (Join-Path $repoRoot 'trainer\lua\examples\pienz_beta.lua') 2>&1 | Tee-Object -FilePath (Join-Path $output 'weight-tests.txt')
        if ($LASTEXITCODE -ne 0) { throw "Capacity checks failed. Evidence: $output" }
        & (Join-Path $JdkRoot 'bin\java.exe') -cp ($output+';'+$gameJar+';'+(Join-Path $GameRoot '*')) LuaFollowupApiTest `
            2>&1 | Tee-Object -FilePath (Join-Path $output 'game-api.txt')
        if ($LASTEXITCODE -ne 0) { throw "Follow-up game API verification failed. Evidence: $output" }
    }
} finally { Pop-Location }
Write-Output "Evidence: $output"

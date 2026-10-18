param(
    [ValidateSet('Map','Context','Building','Corpses','Fishing','VehicleExtras','Actions','Inventory','Needs','Operations','Reload','All')][string]$Suite='All',
    [string]$GameRoot=$env:PZ_GAME_ROOT,[string]$JdkRoot=$env:PZ_JDK_ROOT
)
$ErrorActionPreference='Stop'
if (-not $GameRoot -or -not $JdkRoot) { throw 'Pass -GameRoot and -JdkRoot.' }
$repoRoot=Split-Path -Parent $PSScriptRoot
$output=Join-Path $repoRoot ('artifacts\beta-followup-tests\'+[Guid]::NewGuid().ToString('N'))
New-Item -ItemType Directory -Path $output -Force | Out-Null
$gameJar=Join-Path $GameRoot 'projectzomboid.jar'
& (Join-Path $JdkRoot 'bin\javac.exe') -encoding UTF-8 -cp $gameJar -d $output `
    (Join-Path $repoRoot 'trainer\tests\LuaBetaTest.java') (Join-Path $repoRoot 'trainer\src\java\pztrainer\lua\Utf8ByteReader.java')
if ($LASTEXITCODE -ne 0) { throw 'Lua runner compilation failed.' }
$modules='task,fluids,containers,vehicles,host,ui,observations,actions,operations,vehicle_extra,corpses,context,building,inventory,needs,fishing,reload,host_fishing,host_vehicle_restore,host_inventory,host_operations,host_building,host_followup,weight,host_weight'
Push-Location $GameRoot
try {
    & (Join-Path $JdkRoot 'bin\java.exe') -cp ($output+';'+$gameJar) LuaBetaTest `
        (Join-Path $repoRoot 'trainer\lua\pienz_beta') (Join-Path $repoRoot 'trainer\tests\lua_followup_test.lua') $Suite `
        (Join-Path $repoRoot 'trainer\lua\examples\pienz_beta.lua') $modules 2>&1 | Tee-Object -FilePath (Join-Path $output 'tests.txt')
    if ($LASTEXITCODE -ne 0) { throw "Follow-up $Suite failed. Evidence: $output" }
    if ($Suite -eq 'All') {
        & (Join-Path $JdkRoot 'bin\java.exe') -cp ($output+';'+$gameJar) LuaBetaTest `
            (Join-Path $repoRoot 'trainer\lua\pienz_beta') (Join-Path $repoRoot 'trainer\tests\lua_host_followup_test.lua') All `
            (Join-Path $repoRoot 'trainer\lua\examples\pienz_beta.lua') $modules 2>&1 | Tee-Object -FilePath (Join-Path $output 'host-tests.txt')
        if ($LASTEXITCODE -ne 0) { throw "Host follow-up failed. Evidence: $output" }
    }
} finally { Pop-Location }
Write-Output "Evidence: $output"

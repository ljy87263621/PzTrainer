param(
    [string]$JdkRoot = 'D:\Develope\Dev_Env\JDK25',
    [string]$GhidraRoot = 'D:\Develope\Tools\ghidra_12.1.2_PUBLIC',
    [string]$CfrJar = 'D:\Develope\Tools\CFR\cfr-0.152.jar',
    [string]$VineflowerJar = 'D:\Develope\Tools\Vineflower\vineflower-1.12.0.jar'
)
$ErrorActionPreference = 'Stop'
$repoRoot = [IO.Path]::GetFullPath((Join-Path $PSScriptRoot '..\..\..'))
$outputRoot = Join-Path $repoRoot 'SDK\Pienz'
$previousJavaHome = $env:JAVA_HOME
Push-Location $repoRoot
try {
    python (Join-Path $PSScriptRoot 'extract_embedded.py')
    if ($LASTEXITCODE -ne 0) { throw 'Extraction failed' }
    & "$JdkRoot\bin\java.exe" -jar $CfrJar "$outputRoot\evidence\embedded-classes.jar" --outputdir "$outputRoot\java" --silent true
    if ($LASTEXITCODE -ne 0) { throw 'CFR failed' }
    & "$JdkRoot\bin\java.exe" -jar $VineflowerJar --silent --folder "$outputRoot\evidence\embedded-classes.jar" "$outputRoot\java-vineflower"
    if ($LASTEXITCODE -ne 0) { throw 'Vineflower failed' }
    $classNames = (Get-Content -Raw -LiteralPath "$outputRoot\evidence\classes.json" | ConvertFrom-Json) | ForEach-Object { $_.name.Replace('/', '.') }
    & "$JdkRoot\bin\javap.exe" -p -c -s -classpath "$outputRoot\evidence\embedded-classes.jar" @classNames | Set-Content -LiteralPath "$outputRoot\evidence\java-bytecode.txt" -Encoding utf8
    if ($LASTEXITCODE -ne 0) { throw 'javap failed' }
    $projectDir = Join-Path $repoRoot ('artifacts\pienz-ghidra-replay-' + (Get-Date -Format 'yyyyMMdd-HHmmss'))
    New-Item -ItemType Directory -Path $projectDir -Force | Out-Null
    $env:JAVA_HOME = $JdkRoot
    & "$GhidraRoot\support\analyzeHeadless.bat" $projectDir Pienz61 -import "$repoRoot\Ref\PienZ.dll" -scriptPath $PSScriptRoot -postScript ExportPienz.java $outputRoot -analysisTimeoutPerFile 900 -log "$projectDir\analysis.log"
    if ($LASTEXITCODE -ne 0) { throw 'Ghidra failed' }
    python (Join-Path $PSScriptRoot 'finalize.py') "$projectDir\analysis.log"
    if ($LASTEXITCODE -ne 0) { throw 'Verification failed' }
} finally {
    $env:JAVA_HOME = $previousJavaHome
    Pop-Location
}

param(
    [string]$JdkRoot = 'D:\Develope\Dev_Env\JDK25',
    [string]$GhidraRoot = 'D:\Develope\Tools\ghidra_12.1.2_PUBLIC',
    [string]$ProjectDirectory = '',
    [string]$ProjectName = 'Pienz61'
)

$ErrorActionPreference = 'Stop'
$repoRoot = [IO.Path]::GetFullPath((Join-Path $PSScriptRoot '..\..\..'))
if (-not $ProjectDirectory) { $ProjectDirectory = Join-Path $repoRoot 'artifacts\pienz-ghidra' }
$output = Join-Path $repoRoot ('artifacts\pienz-rebuild-audit\native-types-' + [Guid]::NewGuid().ToString('N'))
$previousJavaHome = $env:JAVA_HOME
Push-Location $repoRoot
try {
    python SDK\Pienz\tools\jni_schema.py --jdk-root $JdkRoot --output $output
    if ($LASTEXITCODE -ne 0) { throw 'JNI contract generation failed.' }
    $env:JAVA_HOME = $JdkRoot
    & (Join-Path $GhidraRoot 'support\analyzeHeadless.bat') $ProjectDirectory $ProjectName -process PienZ.dll -noanalysis -readOnly -scriptPath $PSScriptRoot -postScript RecoverPienzTypes.java $output -log (Join-Path $output 'ghidra.log')
    if ($LASTEXITCODE -ne 0) { throw 'Ghidra process failed.' }
    # Ghidra can exit zero even when a script throws; require its completed report.
    $reportPath = Join-Path $output 'native-type-recovery.json'
    if (-not (Test-Path -LiteralPath $reportPath)) { throw "Type recovery did not complete; inspect $output\ghidra.log" }
    $report = Get-Content -Raw -LiteralPath $reportPath | ConvertFrom-Json
    if ($report.Count -ne 17) { throw 'Unexpected recovered function count.' }
    foreach ($entry in $report) {
        $source = Join-Path $output $entry.file
        if (-not (Test-Path -LiteralPath $source)) { throw "Missing annotated source: $source" }
    }
    Write-Output "Annotated native evidence: $output"
    Write-Output 'The original Ghidra project was opened read-only. Typed pseudocode is still not buildable source.'
}
finally {
    $env:JAVA_HOME = $previousJavaHome
    Pop-Location
}

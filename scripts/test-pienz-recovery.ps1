param(
    [string]$GameRoot = 'D:\Apps\Steam\steamapps\common\ProjectZomboid',
    [string]$JdkRoot = 'D:\Develope\Dev_Env\JDK25',
    [string]$MsvcWrapper = 'D:\Develope\Tools\CodexToolchain\codex-msvc.cmd'
)

$ErrorActionPreference = 'Stop'
$repoRoot = Split-Path -Parent $PSScriptRoot
Push-Location $repoRoot
try {
    python SDK\Pienz\tests\test_jni_schema.py
    if ($LASTEXITCODE -ne 0) { throw 'JNI schema tests failed.' }
    python SDK\Pienz\tools\build_recovered_java.py --game-root $GameRoot --jdk-root $JdkRoot
    if ($LASTEXITCODE -ne 0) { throw 'Java recovery build or differential checks failed.' }

    $nativeOutput = Join-Path $repoRoot ('artifacts\pienz-rebuild-audit\native-' + [Guid]::NewGuid().ToString('N'))
    New-Item -ItemType Directory -Path $nativeOutput | Out-Null
    $testExe = Join-Path $nativeOutput 'jvm_attachment_test.exe'
    $compileOptions = @('/nologo', '/std:c++17', '/utf-8', '/EHsc', '/MT', '/W4', '/WX',
        ('/I' + (Join-Path $JdkRoot 'include')), ('/I' + (Join-Path $JdkRoot 'include\win32')),
        ('/Fo' + $nativeOutput + '\'))
    & $MsvcWrapper cl @compileOptions ('/Fe' + $testExe) SDK\Pienz\tests\jvm_attachment_test.cpp SDK\Pienz\recovered-native\jvm_attachment.cpp
    if ($LASTEXITCODE -ne 0) { throw 'Native recovery component did not compile.' }
    $nativeTestOutput = & $testExe
    if ($LASTEXITCODE -ne 0) { throw 'JVM attachment tests failed.' }
    $nativeTestOutput | Set-Content -LiteralPath (Join-Path $nativeOutput 'tests.log') -Encoding utf8
    Write-Output $nativeTestOutput

    $integrationExe = Join-Path $nativeOutput 'jvm_attachment_integration_test.exe'
    & $MsvcWrapper cl @compileOptions ('/Fe' + $integrationExe) SDK\Pienz\tests\jvm_attachment_integration_test.cpp SDK\Pienz\recovered-native\jvm_attachment.cpp
    if ($LASTEXITCODE -ne 0) { throw 'Real JVM test did not compile.' }
    $nativeIntegrationOutput = & $integrationExe $JdkRoot
    if ($LASTEXITCODE -ne 0) { throw 'Real JVM integration tests failed.' }
    $nativeIntegrationOutput | Set-Content -LiteralPath (Join-Path $nativeOutput 'integration-tests.log') -Encoding utf8
    Write-Output $nativeIntegrationOutput
    Write-Output "Native test output: $nativeOutput"
    Write-Output 'Verified the standalone recovery components. Production native integration and Launcher packaging are validated by scripts/test-pienz-native.ps1 and scripts/build-pienz-compatible.ps1.'
}
finally {
    Pop-Location
}

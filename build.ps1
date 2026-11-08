# Compila godsport.exe (Musashi 68000 + maquina STE + anfitrion de Windows).   build.ps1 [-Out carpeta] [-Clean]
# Necesita un compilador C: zig ("zig cc"), gcc o clang en el PATH, o la variable CC. Si no hay ninguno se usa el
# paquete de Python "ziglang" instalado en ..\tools\dl\vasm\zig (python -m ziglang cc).
param([string]$Out = '', [switch]$Clean)
$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent $MyInvocation.MyCommand.Path
if ($Out -eq '') { $Out = Join-Path $root 'build' }
$obj = Join-Path $Out 'obj'
if ($Clean -and (Test-Path $obj)) { Remove-Item -Recurse -Force $obj }
New-Item -ItemType Directory -Force $obj | Out-Null

$cc = $env:CC
if (-not $cc) {
    if (Get-Command zig -ErrorAction SilentlyContinue) { $cc = 'zig cc' }
    elseif (Get-Command gcc -ErrorAction SilentlyContinue) { $cc = 'gcc' }
    elseif (Get-Command clang -ErrorAction SilentlyContinue) { $cc = 'clang' }
    else {
        $zp = Join-Path (Split-Path -Parent $root) 'tools\dl\vasm\zig'
        if (-not (Test-Path $zp)) { throw 'No hay compilador C (instala zig/gcc/clang o define CC).' }
        $env:PYTHONPATH = $zp; $cc = 'python -m ziglang cc'
    }
}
$parts = $cc -split ' '
$exe0 = $parts[0]; [string[]]$pre = if ($parts.Count -gt 1) { $parts[1..($parts.Count - 1)] } else { @() }
function RunCC([string[]]$a) { & $exe0 @pre @a; if ($LASTEXITCODE -ne 0) { throw "fallo del compilador: $($a -join ' ')" } }

# 1) generador de operaciones de Musashi
$m = Join-Path $root 'm68k'
if (-not (Test-Path "$m\m68kops.c") -or (Get-Item "$m\m68kops.c").LastWriteTime -lt (Get-Item "$m\m68k_in.c").LastWriteTime) {
    RunCC @('-O1', '-w', "$m\m68kmake.c", '-o', "$obj\m68kmake.exe")
    Push-Location $m; & "$obj\m68kmake.exe" | Out-Null; Pop-Location
}
# 2) fuentes
$flags = @('-c', '-O2', '-w', '-I', "$m", '-I', "$root\src")
$srcs = @("$m\m68kcpu.c", "$m\m68kops.c") + @(Get-ChildItem "$root\src\*.c" | ForEach-Object { $_.FullName })
$objs = @()
foreach ($s in $srcs) {
    $o = Join-Path $obj (([IO.Path]::GetFileNameWithoutExtension($s)) + '.o'); $objs += $o
    $newest = (Get-ChildItem "$root\src\*.h", "$m\*.h", $s | Measure-Object LastWriteTime -Maximum).Maximum
    if (-not (Test-Path $o) -or (Get-Item $o).LastWriteTime -lt $newest) { RunCC ($flags + @('-o', $o, $s)) }
}
# 3) enlace
New-Item -ItemType Directory -Force $Out | Out-Null
RunCC (@('-O2') + $objs + @('-lgdi32', '-luser32', '-lwinmm', '-o', "$Out\godsport.exe"))
Write-Host "compilado: $Out\godsport.exe"

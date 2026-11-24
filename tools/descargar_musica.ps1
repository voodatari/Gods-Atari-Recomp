# descargar_musica.ps1 - Baja de Pixabay la musica de fondo de Gods (una pista por mundo y otra por guardian) y la deja
# con el nombre que busca el juego (world1..world4, boss1..boss4) en la carpeta de la musica.
#
# Uso (PowerShell, en la carpeta de gods.exe):   powershell -ExecutionPolicy Bypass -File .\descargar_musica.ps1
# Opciones: -Destino "carpeta"   (por defecto: bg_music_dir de options.json, o "music" junto a gods.exe)
#           -Forzar              (vuelve a bajar aunque ya este la pista)
#
# Primero intenta bajar el MP3 directamente desde la pagina de cada pista. Pixabay suele rechazarlo (403: solo deja navegadores):
# entonces abre la pagina en tu navegador; pulsa "Download" y el script recoge el fichero de tu carpeta de Descargas el solo.
# Licencia: Pixabay Content License (uso libre, sin obligacion de atribucion). Los autores quedan en creditos.txt.
param([string]$Destino = "", [switch]$Forzar)

$pistas = @(
  @{ n = "world1"; t = "Ancient Histroy";                          a = "BackgroundMusicMaster"; v = "+0.8"; u = "https://pixabay.com/music/world-ancient-histroy-445402/" },
  @{ n = "world2"; t = "Ancient Temple Mysterious Ethnic Music";   a = "alex-morgan";           v = "-3.7"; u = "https://pixabay.com/music/world-ancient-temple-mysterious-ethnic-music-587426/" },
  @{ n = "world3"; t = "Ramadan Crescent Moon Prayer";             a = "alex-morgan";           v = "-4.4"; u = "https://pixabay.com/music/introoutro-ramadan-crescent-moon-prayer-578497/" },
  @{ n = "world4"; t = "Dark Suspense Thriller";                   a = "alex-morgan";           v = "-3.5"; u = "https://pixabay.com/music/ambient-dark-suspense-thriller-528314/" },
  @{ n = "boss1";  t = "Ancient War";                              a = "The_Mountain";          v = "-4.0"; u = "https://pixabay.com/music/main-title-ancient-war-141474/" },
  @{ n = "boss2";  t = "Ancient Egypt";                            a = "Echobrainz";            v = "-4.3"; u = "https://pixabay.com/es/music/mundo-ancient-egypt-616742/" },
  @{ n = "boss3";  t = "Soundtrack Music For Movies";              a = "alex-morgan";           v = "-4.5"; u = "https://pixabay.com/music/orchestral-soundtrack-music-for-movies-583287/" },
  @{ n = "boss4";  t = "Powerful Heroic Epic Music";               a = "alex-morgan";           v = "-4.5"; u = "https://pixabay.com/music/orchestral-powerful-heroic-epic-music-583262/" }
)

$aqui = $PSScriptRoot
if (-not $Destino) {
  $opc = Join-Path $aqui "options.json"
  if (Test-Path $opc) { try { $j = Get-Content $opc -Raw | ConvertFrom-Json; if ($j.bg_music_dir) { $Destino = $j.bg_music_dir } } catch {} }
}
if (-not $Destino) {
  if (Test-Path (Join-Path $aqui "gods.exe")) { $Destino = Join-Path $aqui "music" } else { $Destino = Join-Path $aqui "..\build\music" }
}
New-Item -ItemType Directory -Force -Path $Destino | Out-Null
$Destino = (Resolve-Path $Destino).Path
Write-Host "Carpeta de la musica: $Destino"

[Net.ServicePointManager]::SecurityProtocol = [Net.SecurityProtocolType]::Tls12
$ua = "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/130.0 Safari/537.36"
$descargas = Join-Path $env:USERPROFILE "Downloads"
try { $k = (New-Object -ComObject Shell.Application).NameSpace('shell:Downloads').Self.Path; if ($k -and (Test-Path $k)) { $descargas = $k } } catch {}          # la carpeta de Descargas aunque este movida
$ok = 0; $fallos = @()

function Es-Audio($f) {
  if (-not (Test-Path $f)) { return $false }
  if ((Get-Item $f).Length -lt 100000) { return $false }
  $b = [IO.File]::ReadAllBytes($f) | Select-Object -First 4
  return (($b[0] -eq 0x49 -and $b[1] -eq 0x44 -and $b[2] -eq 0x33) -or ($b[0] -eq 0xFF -and ($b[1] -band 0xE0) -eq 0xE0) -or ($b[0] -eq 0x4F -and $b[1] -eq 0x67))
}

foreach ($p in $pistas) {
  $dst = Join-Path $Destino ($p.n + ".mp3")
  $ya = @(Get-ChildItem -Path $Destino -File -ErrorAction SilentlyContinue | Where-Object { $_.BaseName -ieq $p.n -and @(".mp3", ".ogg", ".wav") -contains $_.Extension.ToLower() })
  if ($ya.Count -gt 0 -and -not $Forzar) { Write-Host ("[ya esta] {0} ({1})" -f $p.n, $p.t); $ok++; continue }
  $id = ($p.u -replace '.*-(\d+)/?$', '$1')
  Write-Host ("[{0}] {1} - {2}" -f $p.n, $p.t, $p.a)
  $bajada = $false
  try {
    $html = (Invoke-WebRequest -Uri $p.u -UserAgent $ua -UseBasicParsing -TimeoutSec 30).Content
    $urls = [regex]::Matches($html, 'https:(?:\?/){2}cdn\.pixabay\.com(?:\?/)(?:download(?:\?/))?audio(?:\?/)[^"''\s<>]+?\.mp3[^"''\s<>\]*') | ForEach-Object { $_.Value -replace '\/', '/' } | Select-Object -Unique
    foreach ($url in ($urls | Sort-Object { if ($_ -match 'download') { 0 } else { 1 } })) {
      try {
        Invoke-WebRequest -Uri $url -UserAgent $ua -Headers @{ Referer = $p.u } -UseBasicParsing -OutFile $dst -TimeoutSec 120
        if (Es-Audio $dst) { $bajada = $true; break } else { Remove-Item $dst -Force -ErrorAction SilentlyContinue }
      } catch { Remove-Item $dst -Force -ErrorAction SilentlyContinue }
    }
  } catch { }
  if (-not $bajada) {
    Write-Host "   Pixabay no deja bajarlo directamente: se abre la pagina en el navegador. Pulsa 'Download' (descarga gratuita)."
    Write-Host "   El script espera el fichero en $descargas (hasta 5 minutos; Ctrl+C para saltar todo)."
    $antes = Get-Date
    Start-Process $p.u
    for ($s = 0; $s -lt 300 -and -not $bajada; $s += 2) {
      Start-Sleep -Seconds 2
      $f = Get-ChildItem -Path $descargas -File -Filter "*.mp3" -ErrorAction SilentlyContinue | Where-Object { $_.LastWriteTime -gt $antes -and $_.Name -match ("-" + $id + "\.mp3$") } | Select-Object -First 1
      if (-not $f) { $f = Get-ChildItem -Path $descargas -File -Filter "*.mp3" -ErrorAction SilentlyContinue | Where-Object { $_.LastWriteTime -gt $antes } | Sort-Object LastWriteTime -Descending | Select-Object -First 1 }
      if ($f -and (Es-Audio $f.FullName)) { Start-Sleep -Seconds 1; Copy-Item $f.FullName $dst -Force; $bajada = $true; Write-Host ("   recogido de Descargas: " + $f.Name) }
    }
  }
  if ($bajada) { Write-Host ("   -> " + $dst); $ok++ } else { Write-Host "   no se pudo: guardalo tu como $dst"; $fallos += $p.n }
}

$cred = @("Musica de fondo de Gods (port) - Pixabay Content License (https://pixabay.com/service/license-summary/)", "")
foreach ($p in $pistas) { $cred += ("{0}: ""{1}"" de {2} - {3}" -f $p.n, $p.t, $p.a, $p.u) }
$cred | Set-Content -Path (Join-Path $Destino "creditos.txt") -Encoding UTF8
$vf = Join-Path $Destino "volumenes.txt"
if (-not (Test-Path $vf) -or $Forzar) {
  $vol = @("# Volumen de cada pista en dB (0 = como viene el fichero, -3 = mas bajo, +2 = mas alto).", "# Medido para que todas suenen igual de fuerte (-14 LUFS). El juego lo relee al guardarlo, aunque se este jugando.", "")
  foreach ($p in $pistas) { $vol += ("{0} = {1}" -f $p.n, $p.v) }
  $vol | Set-Content -Path $vf -Encoding UTF8
}
Write-Host ""
Write-Host ("Listo: {0} de {1} pistas." -f $ok, $pistas.Count)
if ($fallos.Count) { Write-Host ("Faltan: " + ($fallos -join ", ")) }
Write-Host "En el juego: Opciones > Sonido > Musica de fondo en la partida."

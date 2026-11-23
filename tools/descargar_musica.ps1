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
  @{ n = "world1"; t = "Ancient Histroy";                          a = "BackgroundMusicMaster"; u = "https://pixabay.com/music/world-ancient-histroy-445402/" },
  @{ n = "world2"; t = "Ancient Temple Mysterious Ethnic Music";   a = "alex-morgan";           u = "https://pixabay.com/music/world-ancient-temple-mysterious-ethnic-music-587426/" },
  @{ n = "world3"; t = "Veil of Ash";                              a = "G_A_I_A_";              u = "https://pixabay.com/music/adventure-veil-of-ash-528205/" },
  @{ n = "world4"; t = "Hades";                                    a = "ShimaFM";               u = "https://pixabay.com/music/choir-hades-474133/" },
  @{ n = "boss1";  t = "Ancient War";                              a = "The_Mountain";          u = "https://pixabay.com/music/main-title-ancient-war-141474/" },
  @{ n = "boss2";  t = "Cinematic efx for greek and roman";        a = "Simoke";                u = "https://pixabay.com/music/main-title-cinematic-efx-for-greek-and-roman-143708/" },
  @{ n = "boss3";  t = "The Serpents Curse";                       a = "vishiv";                u = "https://pixabay.com/music/adventure-the-serpents-curse-348195/" },
  @{ n = "boss4";  t = "dios de desgracias";                       a = "ShimaFM";               u = "https://pixabay.com/music/epic-classical-dios-de-desgracias-474134/" }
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
Write-Host ""
Write-Host ("Listo: {0} de {1} pistas." -f $ok, $pistas.Count)
if ($fallos.Count) { Write-Host ("Faltan: " + ($fallos -join ", ")) }
Write-Host "En el juego: Opciones > Sonido > Musica de fondo en la partida."

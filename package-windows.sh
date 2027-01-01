#!/usr/bin/env bash
# Empaqueta el port de Windows (build/gods.exe, de "bash mk.sh") en dist/Gods-Atari-Recomp-<version>-Windows-x64.zip para una release
# de GitHub (RecompLauncher la instala tal cual). Solo entra lo que el juego trae (lista blanca: el exe y los recursos del repositorio),
# nunca los discos del juego ni lo que el programa escribe (options.json, partidas, registros, graficos sacados de los discos).
# Lleva la carpeta originals vacia, donde el jugador pone sus discos.
#   bash package-windows.sh v1.0.0
set -euo pipefail
root="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
ver="${1:?uso: bash package-windows.sh v1.0.0}"
[[ -f "$root/build/gods.exe" ]] || { printf 'Falta build/gods.exe: compila antes con bash mk.sh\n' >&2; exit 1; }
# el frame delay va siempre desactivado por defecto, en las opciones y en los perfiles: con 1 se pierden fotogramas
if grep -qE '"frame_delay": *[1-9]' "$root/data/options_default.json"; then printf 'frame_delay must be 0 in options_default.json (options and profiles)
' >&2; exit 1; fi
# la version del menu (src/version.h) tiene que ser la de la etiqueta
grep -q "GODS_VERSION \"${ver#v}\"" "$root/src/version.h" || { printf 'src/version.h does not say %s\n' "${ver#v}" >&2; exit 1; }
grep -aqF "v${ver#v}" "$root/build/gods.exe" || { printf 'build/gods.exe does not show v%s: rebuild with bash mk.sh\n' "${ver#v}" >&2; exit 1; }          # the exe itself, not just version.h: 1.0.7 shipped showing 1.0.5
mkdir -p "$root/dist"
python - "$root" "$ver" <<'PY'
import os, sys, zipfile
root, ver = sys.argv[1], sys.argv[2]
out = os.path.join(root, 'dist', 'Gods-Atari-Recomp-%s-Windows-x64.zip' % ver)
files = [('gods.exe', 'build/gods.exe'), ('recomplauncher.json', 'recomplauncher.json'),
         ('README.md', 'README.md'), ('README.es.md', 'README.es.md'), ('THIRD_PARTY.md', 'third_party/THIRD_PARTY.md'),
         ('data/owners.bin', 'data/owners.bin'), ('data/options_default.json', 'data/options_default.json')]
files += [('data/' + n, 'data/' + n) for n in ('laterals.txt', 'copied_tiles.txt', 'marked_tiles.txt')]
for d, z in (('data/languages', 'data/languages'), ('shaders', 'shaders'), ('data/music', 'music')):
    for n in sorted(os.listdir(os.path.join(root, d))):
        if os.path.isfile(os.path.join(root, d, n)):
            files.append((z + '/' + n, d + '/' + n))
bad = [z for z, _ in files if os.path.basename(z).upper() in ('GO1', 'GO2') or os.path.basename(z).lower().startswith('disk.')
       or z.lower().endswith(('.stx', '.st', '.adf', '.lha', '.sav'))]
if bad:
    sys.exit('El paquete llevaria datos del juego: %s' % bad)
mp3 = [z for z, _ in files if z.startswith('music/') and z.endswith('.mp3')]
if len(mp3) < 8:          # la musica de fondo va siempre en la release (4 mundos + 4 guardianes)
    sys.exit('Falta musica de fondo en el paquete: %s' % mp3)
with zipfile.ZipFile(out + '.tmp', 'w', zipfile.ZIP_DEFLATED, compresslevel=9) as zf:
    for z, src in files:
        zf.write(os.path.join(root, src), z)
    d = zipfile.ZipInfo('originals/')          # la carpeta de los discos, vacia: el jugador pone ahi los suyos
    d.external_attr = (0o40755 << 16) | 0x10
    zf.writestr(d, b'')
os.replace(out + '.tmp', out)
print('Creado %s (%d ficheros, %.1f MB)' % (out, len(files), os.path.getsize(out) / 1e6))
PY

#!/usr/bin/env bash
# Arma Gods.app con lo que compila build-mac.sh y lo comprime para una release:  bash package-mac.sh v1.0.0
#   dist/Gods-Atari-Recomp-<version>-macOS-arm64.zip: en la raiz Gods.app, recomplauncher.json y README-macOS.txt (como abrirlo y donde van los discos).
# SDL2.framework va dentro (Contents/Frameworks). Firma local (ad hoc): sin cuenta de desarrollador de Apple, macOS lo bloquea al
# descargarlo y hay que abrirlo con clic derecho > Abrir (o quitar la cuarentena); se explica en el README.
# Repositorio PRIVADO: por defecto mete los discos de originals/ dentro del .app (Contents/Resources/originals, el juego los lee de ahi).
# DISKS=0 hace el paquete sin datos del juego (el que haria falta si el repositorio se hiciera publico).
set -euo pipefail
ver="${1:?uso: bash package-mac.sh v1.0.0}"

root="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
build_dir="${BUILD:-$root/build-mac}"
out_dir="${OUT:-$root/dist}"
fw="${SDL2_FW:-$root/mac-deps}"
name="Gods-Atari-Recomp-$ver-macOS-arm64"
disks="${DISKS:-1}"
# la version del menu (src/version.h) tiene que ser la de la etiqueta (salvo en las pruebas sin etiqueta)
if [[ "$ver" == v* ]] && ! grep -q "GODS_VERSION \"${ver#v}\"" "$root/src/version.h"; then printf 'src/version.h does not say %s\n' "${ver#v}" >&2; exit 1; fi

for path in "$build_dir/gods" "$build_dir/data/options_default.json" "$build_dir/shaders" "$build_dir/music" "$build_dir/data/laterals.txt" "$build_dir/data/copied_tiles.txt" "$build_dir/data/marked_tiles.txt" \
    "$build_dir/recomplauncher.json" "$fw/SDL2.framework" "$root/port/appimage/gods.png" "$root/port/mac/README-macOS.txt" \
    "$root/README.md" "$root/README.es.md" "$root/third_party/THIRD_PARTY.md"; do
    [[ -e "$path" ]] || { printf 'Required file is missing: %s\n' "$path" >&2; exit 1; }
done
# el frame delay va siempre desactivado por defecto, en las opciones y en los perfiles: con 1 se pierden fotogramas
if grep -qE '"frame_delay": *[1-9]' "$build_dir/data/options_default.json"; then printf 'frame_delay must be 0 in options_default.json (options and profiles)
' >&2; exit 1; fi

stage="$(mktemp -d)"
trap 'rm -rf "$stage"' EXIT
top="$stage/$name"
app="$top/Gods.app"
mkdir -p "$app/Contents/MacOS" "$app/Contents/Resources" "$app/Contents/Frameworks" "$out_dir"
install -m 755 "$build_dir/gods" "$app/Contents/MacOS/gods"
ditto "$fw/SDL2.framework" "$app/Contents/Frameworks/SDL2.framework"
cp -R "$build_dir/data" "$build_dir/shaders" "$build_dir/music" "$app/Contents/Resources/"
cp "$build_dir/recomplauncher.json" "$app/Contents/Resources/"
cp "$root/README.md" "$root/README.es.md" "$root/third_party/THIRD_PARTY.md" "$app/Contents/Resources/"

# icono: gods.png (256 x 256) a .icns
iconset="$stage/gods.iconset"
mkdir -p "$iconset"
for s in 16 32 128 256; do
    sips -z $s $s "$root/port/appimage/gods.png" --out "$iconset/icon_${s}x${s}.png" >/dev/null
    d=$((s * 2)); [[ $d -le 256 ]] && sips -z $d $d "$root/port/appimage/gods.png" --out "$iconset/icon_${s}x${s}@2x.png" >/dev/null
done
iconutil -c icns "$iconset" -o "$app/Contents/Resources/gods.icns"

short="${ver#v}"
cat > "$app/Contents/Info.plist" <<EOF
<?xml version="1.0" encoding="UTF-8"?>
<!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
<plist version="1.0">
<dict>
    <key>CFBundleName</key><string>Gods</string>
    <key>CFBundleDisplayName</key><string>Gods</string>
    <key>CFBundleIdentifier</key><string>io.github.voodatari.gods-atari-recomp</string>
    <key>CFBundleExecutable</key><string>gods</string>
    <key>CFBundleIconFile</key><string>gods</string>
    <key>CFBundlePackageType</key><string>APPL</string>
    <key>CFBundleShortVersionString</key><string>$short</string>
    <key>CFBundleVersion</key><string>$short</string>
    <key>CFBundleInfoDictionaryVersion</key><string>6.0</string>
    <key>LSMinimumSystemVersion</key><string>${MACOS_MIN:-11.0}</string>
    <key>LSApplicationCategoryType</key><string>public.app-category.arcade-games</string>
    <key>NSHighResolutionCapable</key><true/>
    <key>NSSupportsAutomaticGraphicsSwitching</key><true/>
</dict>
</plist>
EOF

# con DISKS=0, ningun dato del juego dentro del paquete
if [[ "$disks" != 1 && -n "$(find "$top" \( -iname 'GO1' -o -iname 'GO2' -o -iname 'Disk.*' -o -iname '*.st' -o -iname '*.stx' -o -iname '*.adf' \
        -o -iname '*.lha' -o -iname '*.sav' -o -iname 'options.json' -o -iname 'skins' -o -iname 'originals' \) -print)" ]]; then
    printf 'The package contains game data.\n' >&2
    exit 1
fi
[[ "$(find "$app/Contents/Resources/music" -name '*.mp3' | wc -l)" -ge 8 ]] || { printf 'Background music is missing from the package.\n' >&2; exit 1; }

if [[ "$disks" == 1 ]]; then
    [[ -d "$root/originals" ]] || { printf 'The originals folder is missing (or use DISKS=0).\n' >&2; exit 1; }
    ditto "$root/originals" "$app/Contents/Resources/originals"
fi
codesign --force --deep --sign - "$app"
codesign --verify --deep --strict "$app"
cp "$root/port/mac/README-macOS.txt" "$build_dir/recomplauncher.json" "$top/"
# sin carpeta de primer nivel, como el zip de Windows: Gods.app, recomplauncher.json (RecompLauncher arranca el Gods.app que nombra
# start.program) y README-macOS.txt en la raiz
rm -f "$out_dir/$name.zip"
ditto -c -k --sequesterRsrc "$top" "$out_dir/$name.zip"
printf 'Created %s\n' "$out_dir/$name.zip"

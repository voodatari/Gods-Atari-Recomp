#!/usr/bin/env bash
# Empaqueta build-linux/ (build-linux.sh) para una release, con SDL2 dentro:  bash package-linux.sh v1.0.0
#   dist/Gods-Atari-Recomp-<version>-Linux-x64.AppImage  y  dist/Gods-Atari-Recomp-<version>-Linux-x64.tar.xz (la misma carpeta, sin
#   AppImage: se arranca con AppRun). recomplauncher.json va en la raiz de ambos. Necesita curl, squashfs-tools y xz. Como en el
# port de Dogs of War: appimagetool 1.9.1 y runtime verificados por SHA-256. La AppImage dice donde estan sus actualizaciones y
# el .AppImage.zsync que sale a su lado va tambien en la release (necesita zsyncmake).
set -euo pipefail
ver="${1:?uso: bash package-linux.sh v1.0.0}"

root="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
build_dir="${BUILD:-$root/build-linux}"
out_dir="${OUT:-$root/dist}"
name="Gods-Atari-Recomp-$ver-Linux-x64"
tool_url="https://github.com/AppImage/appimagetool/releases/download/1.9.1/appimagetool-x86_64.AppImage"
tool_sha256="ed4ce84f0d9caff66f50bcca6ff6f35aae54ce8135408b3fa33abfc3cb384eb0"
runtime_url="https://github.com/AppImage/type2-runtime/releases/download/continuous/runtime-x86_64"
runtime_sha256="617aa77314d57c8b8e4fae9c3f0b35af7b30d5529cb69e98f64f92510ed98a46"

update_info="gh-releases-zsync|voodatari|Gods-Atari-Recomp|latest|Gods-Atari-Recomp-*-Linux-x64.AppImage.zsync"
command -v zsyncmake >/dev/null || { printf 'zsyncmake is missing (package zsync)\n' >&2; exit 1; }

# la version del menu (src/version.h) tiene que ser la de la etiqueta
grep -q "GODS_VERSION \"${ver#v}\"" "$root/src/version.h" || { printf 'src/version.h does not say %s\n' "${ver#v}" >&2; exit 1; }
for path in "$build_dir/gods" "$build_dir/data" "$build_dir/shaders" "$build_dir/music" "$build_dir/data/laterals.txt" "$build_dir/data/copied_tiles.txt" "$build_dir/data/marked_tiles.txt" \
    "$root/port/appimage/AppRun" "$root/port/appimage/gods.desktop" "$root/port/appimage/gods.png" "$root/README.md" "$root/README.es.md" "$root/third_party/THIRD_PARTY.md" "$build_dir/recomplauncher.json" \
    "$build_dir/data/options_default.json"; do
    [[ -e "$path" ]] || { printf 'Required file is missing: %s\n' "$path" >&2; exit 1; }
done
# el frame delay va siempre desactivado por defecto, en las opciones y en los perfiles: con 1 se pierden fotogramas
if grep -qE '"frame_delay": *[1-9]' "$build_dir/data/options_default.json"; then printf 'frame_delay must be 0 in options_default.json (options and profiles)
' >&2; exit 1; fi

cache_dir="${XDG_CACHE_HOME:-$HOME/.cache}/gods-appimage"
mkdir -p "$cache_dir"
fetch() { # url sha256 destino modo
    if [[ ! -f "$3" ]] || [[ "$(sha256sum "$3" | cut -d ' ' -f 1)" != "$2" ]]; then
        curl -fL --retry 3 "$1" -o "$3.download"
        printf '%s  %s\n' "$2" "$3.download" | sha256sum -c -
        chmod "$4" "$3.download"
        mv -f "$3.download" "$3"
    fi
}
fetch "$tool_url" "$tool_sha256" "$cache_dir/appimagetool-x86_64.AppImage" 755
fetch "$runtime_url" "$runtime_sha256" "$cache_dir/runtime-x86_64" 644

sdl_library="$(ldd "$build_dir/gods" | awk '$1 == "libSDL2-2.0.so.0" { print $3; exit }')"
[[ -n "$sdl_library" && -f "$sdl_library" ]] || { printf 'Could not locate the SDL2 runtime library used by gods.\n' >&2; exit 1; }

stage="$(mktemp -d)"
trap 'rm -rf "$stage"' EXIT
appdir="$stage/$name.AppDir"
mkdir -p "$appdir/data" "$appdir/shaders" "$appdir/music" "$appdir/usr/lib" "$out_dir"
install -m 755 "$build_dir/gods" "$appdir/gods"
install -m 755 "$root/port/appimage/AppRun" "$appdir/AppRun"
install -m 644 "$root/port/appimage/gods.desktop" "$appdir/gods.desktop"
install -m 644 "$root/port/appimage/gods.png" "$appdir/gods.png"
ln -s gods.png "$appdir/.DirIcon"
install -m 755 "$sdl_library" "$appdir/usr/lib/libSDL2-2.0.so.0"
cp -a "$build_dir/data/." "$appdir/data/"
cp -a "$build_dir/shaders/." "$appdir/shaders/"
cp -a "$build_dir/music/." "$appdir/music/"
cp -a "$build_dir/recomplauncher.json" "$root/README.md" "$root/README.es.md" "$appdir/"
cp -a "$root/third_party/THIRD_PARTY.md" "$appdir/"

# la musica de fondo va siempre (4 mundos + 4 guardianes)
[[ "$(find "$appdir/music" -name '*.mp3' | wc -l)" -ge 8 ]] || { printf 'Background music is missing from the package.\n' >&2; exit 1; }

# ningun dato del juego dentro del paquete
if [[ -n "$(find "$appdir" \( -iname 'GO1' -o -iname 'GO2' -o -iname 'Disk.*' -o -iname '*.st' -o -iname '*.stx' -o -iname '*.adf' \
        -o -iname '*.lha' -o -iname '*.sav' -o -iname 'options.json' -o -iname 'skins' \) -print)" ]]; then
    printf 'The package contains game data.\n' >&2
    exit 1
fi

# appimagetool deja el .zsync en la carpeta actual
(cd "$stage" && env APPIMAGE_EXTRACT_AND_RUN=1 "$cache_dir/appimagetool-x86_64.AppImage" --no-appstream --comp zstd \
    --updateinformation "$update_info" --runtime-file "$cache_dir/runtime-x86_64" "$appdir" "$name.AppImage")
install -m 755 "$stage/$name.AppImage" "$out_dir/$name.AppImage"
install -m 644 "$stage/$name.AppImage.zsync" "$out_dir/$name.AppImage.zsync"
printf 'Created %s\n' "$out_dir/$name.AppImage"

# el mismo contenido como carpeta comprimida, sin AppImage (una sola carpeta arriba; se arranca con AppRun)
mv "$appdir" "$stage/$name"
tar -C "$stage" -cJf "$out_dir/$name.tar.xz" "$name"
printf 'Created %s\n' "$out_dir/$name.tar.xz"

#!/usr/bin/env bash
# Compila el port para macOS en Apple Silicon (arm64; ventana, sonido y mandos con SDL2; OpenGL core, GODS_GLCORE):  bash build-mac.sh
# Necesita las herramientas de linea de comandos de Xcode (clang) y SDL2.framework (el oficial, SDL2-2.32.x.dmg de libsdl.org) en la
# carpeta SDL2_FW (por defecto ./mac-deps). El .app lo arma package-mac.sh.
# Variables: OUT (carpeta de salida, build-mac/), SDL2_FW, CC, CXX, JOBS, MACOS_MIN (version minima de macOS, 11.0).
set -euo pipefail

root="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
cd "$root"
export OUT="${OUT:-$root/build-mac}"
export CC="${CC:-clang}" CXX="${CXX:-clang++}"
JOBS="${JOBS:-$(sysctl -n hw.ncpu 2>/dev/null || echo 4)}"
fw="${SDL2_FW:-$root/mac-deps}"
[[ -d "$fw/SDL2.framework" ]] || { printf 'SDL2.framework is required in %s (set SDL2_FW).\n' "$fw" >&2; exit 1; }
arch="-arch arm64 -mmacosx-version-min=${MACOS_MIN:-11.0}"
export ARCH="$arch"
export SDL_CFLAGS="-I$fw/SDL2.framework/Headers -F$fw -DGL_SILENCE_DEPRECATION"

obj="$OUT/obj"
mkdir -p "$obj" "$obj/mpt"

# el juego recompilado es C generado: sin suposiciones de alias estricto ni de desbordamiento con signo
export CFLAGS_GODS="-c -O1 -w -fno-strict-aliasing -fwrapv -pthread -DNATIVE -DBOOTFLOW"
export INCS="-Igen/out_boot -Igen/out_s2 -Igen/out_fe -Igen/out_l -Igen/out_ei -Igen/out_eng -Igen/out_am -Isrc -Ihost -Iport -Ithird_party -Ithird_party/libopenmpt"
export obj

compile_c() {
    local f="$1" o extra
    o="$obj/$(basename "$(dirname "$f")")_$(basename "$f" .c).o"
    case "$f" in gen/out_am/*) extra="-DAMIGA_MEM" ;; *) extra="-DFNTRACE" ;; esac
    # shellcheck disable=SC2086
    $CC $ARCH $CFLAGS_GODS $extra $INCS $SDL_CFLAGS -o "$o" "$f" || { printf 'FALLO %s\n' "$f" >&2; return 255; }
}
compile_mpt() {
    local f="$1" o
    o="$obj/mpt/$(printf '%s' "${f#third_party/libopenmpt/}" | tr / _ | sed 's/\.cpp$/.o/')"
    [[ -f "$o" && "$o" -nt "$f" ]] && return 0
    # shellcheck disable=SC2086
    $CXX $ARCH -std=c++17 -O2 -w -DLIBOPENMPT_BUILD -Ithird_party/libopenmpt/common -Ithird_party/libopenmpt/src -Ithird_party/libopenmpt \
        -Ithird_party/libopenmpt/soundlib -Ithird_party/libopenmpt/libopenmpt -c "$f" -o "$o" || { printf 'FALLO %s\n' "$f" >&2; return 255; }
}
export -f compile_c compile_mpt

sources=(src/machine.c src/main.c src/rt.c src/tos.c src/hostfns.c src/amiga.c src/amsnd.c src/scene.c src/bgrender.c src/tilemark.c
    src/depack.c src/skin.c src/worldx.c src/ym.c src/audioout.c third_party/audio/stb_vorbis.c host/*.c port/*.c
    gen/out_am/*.c gen/out_boot/*.c gen/out_s2/*.c gen/out_fe/*.c gen/out_l/*.c gen/out_ei/*.c gen/out_eng/*.c)
printf 'compiling %d C files (%s jobs)\n' "${#sources[@]}" "$JOBS"
printf '%s\0' "${sources[@]}" | xargs -0 -n 1 -P "$JOBS" bash -c 'compile_c "$0"'

L=third_party/libopenmpt
printf 'compiling libopenmpt\n'
{ find $L/common $L/soundlib $L/sounddsp -name '*.cpp' -print0; printf '%s\0' $L/libopenmpt/libopenmpt_c.cpp $L/libopenmpt/libopenmpt_cxx.cpp $L/libopenmpt/libopenmpt_ext_impl.cpp $L/libopenmpt/libopenmpt_impl.cpp; } |
    xargs -0 -n 1 -P "$JOBS" bash -c 'compile_mpt "$0"'

# SDL2.framework va dentro del .app (Contents/Frameworks)
# shellcheck disable=SC2086
$CXX $ARCH -O1 -pthread -o "$OUT/gods" "$obj"/*.o "$obj"/mpt/*.o -F"$fw" -framework SDL2 -framework OpenGL -Wl,-rpath,@executable_path/../Frameworks -lm

# recursos junto al programa (los discos del juego NO: los pone el usuario)
mkdir -p "$OUT/data" "$OUT/shaders" "$OUT/music"
cp -R data/languages "$OUT/data/"
cp data/owners.bin data/options_default.json data/laterals.txt data/copied_tiles.txt data/marked_tiles.txt "$OUT/data/"
cp recomplauncher.json "$OUT/"
cp shaders/* "$OUT/shaders/"
cp data/music/* "$OUT/music/"
printf 'Built %s\n' "$OUT/gods"

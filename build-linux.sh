#!/usr/bin/env bash
# Compila el port para Linux x86-64 (ventana, sonido y mandos con SDL2; OpenGL 3.3 de compatibilidad):  bash build-linux.sh
# Necesita gcc/g++ (o clang), pkg-config, SDL2 y OpenGL de desarrollo.  Debian/Ubuntu: sudo apt install build-essential pkg-config libsdl2-dev libgl-dev
# Variables: OUT (carpeta de salida, build-linux/), CC, CXX, JOBS; SDL_CFLAGS / SDL_LIBS / GL_LIBS (si no hay pkg-config).
set -euo pipefail

root="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
cd "$root"
export OUT="${OUT:-$root/build-linux}"
export CC="${CC:-cc}" CXX="${CXX:-c++}"
JOBS="${JOBS:-$(nproc 2>/dev/null || echo 4)}"

if [[ -z "${SDL_CFLAGS+x}" || -z "${SDL_LIBS+x}" ]]; then
    if ! command -v pkg-config >/dev/null 2>&1 || ! pkg-config --exists sdl2; then
        printf 'SDL2 development files are required (pkg-config package: sdl2).\n' >&2
        exit 1
    fi
    SDL_CFLAGS="$(pkg-config --cflags sdl2)"
    SDL_LIBS="$(pkg-config --libs sdl2)"
fi
export SDL_CFLAGS
GL_LIBS="${GL_LIBS--lGL}"

obj="$OUT/obj"
mkdir -p "$obj" "$obj/mpt"

# el juego recompilado es C generado: sin suposiciones de alias estricto ni de desbordamiento con signo, y sin las comprobaciones
# de _FORTIFY_SOURCE (longjmp dentro de la corrutina del juego)
export CFLAGS_GODS="-c -O1 -w -fno-strict-aliasing -fwrapv -U_FORTIFY_SOURCE -D_GNU_SOURCE -pthread -DNATIVE -DBOOTFLOW"
export INCS="-Igen/out_boot -Igen/out_s2 -Igen/out_fe -Igen/out_l -Igen/out_ei -Igen/out_eng -Igen/out_am -Isrc -Ihost -Iport -Ithird_party -Ithird_party/libopenmpt"
export obj

compile_c() {
    local f="$1" o extra
    o="$obj/$(basename "$(dirname "$f")")_$(basename "$f" .c).o"
    case "$f" in gen/out_am/*) extra="-DAMIGA_MEM" ;; *) extra="-DFNTRACE" ;; esac
    # shellcheck disable=SC2086
    $CC $CFLAGS_GODS $extra $INCS $SDL_CFLAGS -o "$o" "$f" || { printf 'FALLO %s\n' "$f" >&2; return 255; }
}
compile_mpt() {
    local f="$1" o
    o="$obj/mpt/$(printf '%s' "${f#third_party/libopenmpt/}" | tr / _ | sed 's/\.cpp$/.o/')"
    [[ -f "$o" && "$o" -nt "$f" ]] && return 0
    $CXX -std=c++17 -O2 -w -DLIBOPENMPT_BUILD -Ithird_party/libopenmpt/common -Ithird_party/libopenmpt/src -Ithird_party/libopenmpt \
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

# shellcheck disable=SC2086
$CXX -O1 -pthread -o "$OUT/gods" "$obj"/*.o "$obj"/mpt/*.o $SDL_LIBS $GL_LIBS -lm -ldl

# recursos junto al programa (los discos del juego NO: los pone el usuario)
mkdir -p "$OUT/data" "$OUT/shaders" "$OUT/music"
cp -r data/languages "$OUT/data/"
cp data/owners.bin data/options_default.json data/laterals.txt data/copied_tiles.txt data/marked_tiles.txt "$OUT/data/"
cp recomplauncher.json "$OUT/"
cp shaders/* "$OUT/shaders/"
cp data/music/* "$OUT/music/"
printf 'Built %s\n' "$OUT/gods"

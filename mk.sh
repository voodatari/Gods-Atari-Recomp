#!/bin/bash
# Compila el port: build/gods.exe.   bash mk.sh   (nat2t: build/godsboott.exe, con traza de instrucciones)
# Necesita Python con Zig como compilador de C/C++ (pip install ziglang).
cd "$(dirname "$0")"
zig="$(pwd)/../tools/dl/vasm/zig"; [ -d "$zig" ] && export PYTHONPATH="$zig"          # copia local de ziglang; si no, la instalada
CC="python -m ziglang cc"
what=${1:-nat2}
case $what in nat2|nat2t) ;; *) echo "uso: bash mk.sh [nat2|nat2t]"; exit 1;; esac
ob=build/objb; extra=""; exe=gods
if [ $what = nat2t ]; then ob=build/objbt; extra="-DITRACE"; exe=godsboott; fi
mkdir -p $ob
for f in src/machine.c src/main.c src/rt.c src/tos.c src/hostfns.c src/amiga.c src/amsnd.c src/scene.c src/bgrender.c src/tilemark.c src/depack.c src/skin.c src/worldx.c src/ym.c src/audioout.c third_party/audio/stb_vorbis.c host/*.c port/*.c gen/out_am/*.c gen/out_boot/*.c gen/out_s2/*.c gen/out_fe/*.c gen/out_l/*.c gen/out_ei/*.c gen/out_eng/*.c; do
  o=$ob/$(basename $(dirname $f))_$(basename $f .c).o
  amf=""; case $f in gen/out_am/*) amf="-DAMIGA_MEM";; esac
  if [ ! -f $o ] || [ $f -nt $o ] || [ src/cpu.h -nt $o ] || [ src/machine.h -nt $o ] || { [ $f = src/hostfns.c ] && [ src/wide_sites.h -nt $o ]; } || { grep -q 'scene\.h"' $f && [ src/scene.h -nt $o ]; } || [ host/host.h -nt $o ] || [ host/video.h -nt $o ] || [ port/port.h -nt $o ] || { grep -q 'version\.h"' $f && [ src/version.h -nt $o ]; }; then $CC -c -O1 -w -DNATIVE -DBOOTFLOW $([ -z "$amf" ] && echo -DFNTRACE) $amf $extra -I gen/out_boot -I gen/out_s2 -I gen/out_fe -I gen/out_l -I gen/out_ei -I gen/out_eng -I gen/out_am -I src -I host -I port -I third_party -I third_party/libopenmpt -o $o $f || exit 1; fi
done
[ -f build/libopenmpt.a ] || bash third_party/build_openmpt.sh || exit 1          # una vez (varios minutos)
python -m ziglang c++ -O1 $ob/*.o port/windows/gods.rc build/libopenmpt.a -lopengl32 -lgdi32 -luser32 -lwinmm -lole32 -luuid -lshell32 -lshlwapi -ladvapi32 -loleaut32 -Wl,--subsystem,windows -o build/$exe.exe || exit 1          # programa de ventana: sin consola (el registro va a error.log)
mkdir -p build/originals build/data build/shaders && cp -ru data/languages build/data/ && cp -u data/owners.bin data/options_default.json build/data/ && cp -u recomplauncher.json build/ && { [ ! -d data/worldx ] || cp -ru data/worldx build/data/; } && { [ ! -d data/packs ] || cp -ru data/packs build/data/; } && cp -u shaders/* build/shaders/ && for f in laterals copied_tiles marked_tiles; do [ -f build/data/$f.txt ] || cp data/$f.txt build/data/; done          # lo editado con F3 / F4 no se pisa
mkdir -p build/music; for f in data/music/*; do [ -f build/music/${f##*/} ] || cp "$f" build/music/; done          # las pistas o volumenes cambiados no se pisan
echo ok

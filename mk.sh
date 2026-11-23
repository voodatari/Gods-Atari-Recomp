#!/bin/bash
# compila godsport.exe (nucleo Musashi, banco de pruebas) y godsnat.exe (nucleo recompilado) ; uso: bash mk.sh [orig|nat|all]
cd "$(dirname "$0")"
export PYTHONPATH="$(pwd)/../../tools/dl/vasm/zig"
CC="python -m ziglang cc"
mkdir -p build/obj build/objn
what=${1:-all}
if [ ! -f m68k/m68kops.c ]; then $CC -O1 -w m68k/m68kmake.c -o build/obj/m68kmake.exe && (cd m68k && ../build/obj/m68kmake.exe >/dev/null); fi
if [ $what = orig ] || [ $what = all ]; then
  for f in m68k/m68kcpu.c m68k/m68kops.c m68k/softfloat/softfloat.c src/machine.c src/main.c src/tos.c src/ym.c src/audioout.c host/util.c; do
    o=build/obj/$(basename $f .c).o
    if [ ! -f $o ] || [ $f -nt $o ] || [ src/machine.h -nt $o ]; then $CC -c -O2 -w -I m68k -I src -I host -o $o $f || exit 1; fi
  done
  $CC -O2 build/obj/*.o -lgdi32 -luser32 -lwinmm -lole32 -luuid -o build/godsport.exe || exit 1
fi
if [ $what = nat ] || [ $what = all ]; then
  for f in src/machine.c src/main.c src/rt.c src/tos.c gen/out/*.c; do
    o=build/objn/$(basename $f .c).o
    if [ ! -f $o ] || [ $f -nt $o ] || [ src/cpu.h -nt $o ] || [ src/machine.h -nt $o ]; then $CC -c -O1 -w -DNATIVE -DFNTRACE -DITRACE -I gen/out -I src -o $o $f || exit 1; fi
  done
  $CC -O1 build/objn/*.o -lgdi32 -luser32 -lwinmm -o build/godsnat.exe || exit 1
fi
if [ $what = nat2 ] || [ $what = nat2t ]; then
  ob=build/objb; extra=""; exe=gods
  if [ $what = nat2t ]; then ob=build/objbt; extra="-DITRACE"; exe=godsboott; fi
  mkdir -p $ob
  for f in src/machine.c src/main.c src/rt.c src/tos.c src/hostfns.c src/amiga.c src/amsnd.c src/scene.c src/bgrender.c src/tilemark.c src/depack.c src/skin.c src/ym.c src/audioout.c third_party/audio/stb_vorbis.c host/*.c gen/out_am/*.c gen/out_boot/*.c gen/out_s2/*.c gen/out_fe/*.c gen/out_l/*.c gen/out_ei/*.c gen/out_eng/*.c; do
    o=$ob/$(basename $(dirname $f))_$(basename $f .c).o
    amf=""; case $f in gen/out_am/*) amf="-DAMIGA_MEM";; esac
    if [ ! -f $o ] || [ $f -nt $o ] || [ src/cpu.h -nt $o ] || [ src/machine.h -nt $o ] || { [ $f = src/hostfns.c ] && [ src/wide_sites.h -nt $o ]; } || { grep -q 'scene\.h"' $f && [ src/scene.h -nt $o ]; }; then $CC -c -O1 -w -DNATIVE -DBOOTFLOW $([ -z "$amf" ] && echo -DFNTRACE) $amf $extra -I gen/out_boot -I gen/out_s2 -I gen/out_fe -I gen/out_l -I gen/out_ei -I gen/out_eng -I gen/out_am -I src -I host -I third_party/libopenmpt -o $o $f || exit 1; fi
  done
  python -m ziglang c++ -O1 $ob/*.o build/libopenmpt.a -lopengl32 -lgdi32 -luser32 -lwinmm -lole32 -luuid -lshell32 -lshlwapi -ladvapi32 -loleaut32 -o build/$exe.exe || exit 1
  mkdir -p build/data build/shaders && cp -ru data/languages build/data/ && cp -u shaders/* build/shaders/ && cp -u tools/descargar_musica.ps1 build/
fi
echo ok

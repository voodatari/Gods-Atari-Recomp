#!/bin/bash
# Compila libopenmpt 0.8.9 (sin dependencias opcionales) a build/libopenmpt.a con zig c++ (una vez; luego solo se enlaza)
cd "$(dirname "$0")/.."
zig="$(pwd)/../../tools/dl/vasm/zig"; [ -d "$zig" ] && export PYTHONPATH="$zig"
L=third_party/libopenmpt
O=build/objmpt
mkdir -p $O
FILES=$(find $L/common $L/soundlib $L/sounddsp -name "*.cpp"; ls $L/libopenmpt/libopenmpt_c.cpp $L/libopenmpt/libopenmpt_cxx.cpp $L/libopenmpt/libopenmpt_ext_impl.cpp $L/libopenmpt/libopenmpt_impl.cpp)
compile() {
  f="$1"; o="build/objmpt/$(echo $f | sed 's|third_party/libopenmpt/||; s|/|_|g; s|\.cpp$|.o|')"
  if [ ! -f "$o" ] || [ "$f" -nt "$o" ]; then
    python -m ziglang c++ -std=c++17 -O2 -w -DLIBOPENMPT_BUILD -I third_party/libopenmpt/common -I third_party/libopenmpt/src -I third_party/libopenmpt -I third_party/libopenmpt/soundlib -I third_party/libopenmpt/libopenmpt -c "$f" -o "$o" || echo "FALLO $f"
  fi
}
export -f compile
echo $FILES | tr ' ' '\n' | xargs -P 8 -I{} bash -c 'compile {}'
rm -f build/libopenmpt.a
python -m ziglang ar rcs build/libopenmpt.a $O/*.o && echo "libopenmpt.a listo"

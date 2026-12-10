#!/usr/bin/env bash
# Prueba de humo en la maquina macOS de GitHub (sin tarjeta grafica): arranca build-mac/gods con los discos de originals/, saca capturas
# cada 100 fotogramas con la hora, y si a los 90 s sigue en marcha guarda donde esta (sample) para ver si esta colgado o solo va lento.
#   bash .github/mac-smoke.sh <nombre> <segundos> [variables extra...]      resultado en shots/<nombre>/
set -u
name="$1"; secs="$2"; shift 2
out="$PWD/shots/$name"; user="$PWD/shots-user/$name"
mkdir -p "$out" "$user"
export DYLD_FRAMEWORK_PATH="$PWD/mac-deps" GODS_DATA_DIR="$PWD" GODS_NOSOUND=1 GODS_SHOTLOG=1 GODS_USER_DIR="$user" GODS_SHOTDIR="$out"
env "$@" build-mac/gods > "$out/stdout.txt" 2> >(perl -MTime::HiRes=time -ne 'BEGIN{$|=1;$t0=time} printf "%7.2f %s", time-$t0, $_' > "$out/stderr.txt") &
pid=$!
t=0
while kill -0 $pid 2>/dev/null && [ $t -lt "$secs" ]; do
    sleep 5; t=$((t + 5))
    [ $t -eq 90 ] && kill -0 $pid 2>/dev/null && sample $pid 5 -file "$out/sample.txt" >/dev/null 2>&1
done
if kill -0 $pid 2>/dev/null; then echo "still running after ${secs}s: killed" >> "$out/stderr.txt"; kill -9 $pid; fi
wait $pid 2>/dev/null; echo "exit $?" >> "$out/stderr.txt"
cp "$user"/*.log "$out/" 2>/dev/null || true
echo "== $name"; tail -40 "$out/stderr.txt"; ls "$out"
[ -f "$out/sample.txt" ] && grep -A40 "Call graph" "$out/sample.txt" | head -80
exit 0

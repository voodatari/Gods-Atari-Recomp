# Gods-Atari-Recomp

Port nativo para Windows de *Gods* (Atari ST) hecho como recompilacion estatica del codigo 68000 a C, con area de juego ampliada (16:9 + zoom 1-3x) compuesta en la GPU.

- `src/`, `host/`: nucleo del port y anfitrion (ventana, audio, presentador, GPU).
- `gen/`: C generado a partir del codigo 68000 del juego (`wide_patch.py` y `wide_gen.py` lo adaptan al area ampliada).
- `m68k/`, `third_party/`: Musashi (banco de pruebas) y libopenmpt.
- `experimento/`: notas (`LEEME.md`) y scripts del catalogo de tiles de las partes siguientes (hace falta un volcado de RAM de cada parte para generar `data/tiles_extra.bin`).

## Compilar
`bash mk.sh nat2` (necesita Zig como compilador de C, ver `mk.sh`). Los discos del juego (`GO1`, `GO2`) no estan en el repositorio: se copian a `GODS/FILES` junto a la carpeta del proyecto.

## Notas
Los ficheros del juego, las partidas y los ejecutables no se versionan (ver `.gitignore`). Repositorio privado.

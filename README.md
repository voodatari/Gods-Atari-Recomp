# Gods-Atari-Recomp

Port nativo para Windows de *Gods* (Atari ST) hecho como recompilacion estatica del codigo 68000 a C, con area de juego ampliada (16:9 + zoom 1-3x) compuesta en la GPU.

- `src/`, `host/`: nucleo del port y anfitrion (ventana, audio, presentacion, GPU, menu).
- `gen/`: C generado a partir del codigo 68000 del juego.
- `data/`, `shaders/`: idiomas, mapa de la zona ampliada y filtros de pantalla.
- `third_party/`: libopenmpt, minimp3 y stb_vorbis.
- `data/music/`: musica de fondo (Pixabay Content License; autores en `creditos.txt`). Se activa en el menu.

## Compilar
Hace falta Windows, Git Bash, Python y Zig como compilador (`pip install ziglang`).

    bash mk.sh

El resultado es `build/gods.exe`. La primera vez tarda varios minutos porque compila libopenmpt.

## Ficheros del juego
Los discos originales no estan en el repositorio. Copialos en `build/data/`:

- Atari ST (obligatorio): `GO1` y `GO2`.
- Amiga (opcional, para su sonido y graficos): `Amiga/Disk.1` y `Amiga/Disk.2`.

Repositorio privado.

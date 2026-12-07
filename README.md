# Gods-Atari-Recomp

Port nativo para Windows y Linux de *Gods* (Atari ST) hecho como recompilacion estatica del codigo 68000 a C, con area de juego ampliada (16:9 + zoom 1-3x) compuesta en la GPU.

Documentacion completa (estructura, fallos del original corregidos y mejoras): [`docs/DOCUMENTACION.md`](docs/DOCUMENTACION.md).

- `src/`, `host/`: nucleo del port y anfitrion (ventana, audio, presentacion, GPU, menu).
- `gen/`: C generado a partir del codigo 68000 del juego.
- `data/`, `shaders/`: idiomas, mapa de la zona ampliada y filtros de pantalla.
- `port/`: capa portable (hilos y ficheros, dibujo 2D de los menus con fuente incluida, ventana SDL de Linux, AppImage).
- `third_party/`: libopenmpt, minimp3, stb_vorbis, stb_truetype y la fuente Noto Sans (ver `third_party/THIRD_PARTY.md`).
- `data/music/`: musica de fondo (Pixabay Content License; autores en `creditos.txt`). Se activa en el menu.

## Compilar en Windows
Hace falta Windows, Git Bash, Python y Zig como compilador (`pip install ziglang`).

    bash mk.sh

El resultado es `build/gods.exe`. La primera vez tarda varios minutos porque compila libopenmpt.

## Compilar en Linux
Hace falta gcc/g++, pkg-config, SDL2 y OpenGL (Debian/Ubuntu: `sudo apt install build-essential pkg-config libsdl2-dev libgl-dev`).

    bash build-linux.sh          # build-linux/gods
    bash package-linux.sh        # dist/Gods-Atari-Recomp-for-Linux-x64.appimage

En GitHub se compila a mano con Actions (`gh workflow run linux.yml`); la AppImage queda como artefacto.

La AppImage lleva SDL2; hacen falta OpenGL 3.3 (perfil de compatibilidad) y su controlador. Opciones, partidas y
registros se guardan en `~/.config/gods/`; los discos del juego se ponen en `~/.local/share/gods/originals/` (`GO1`, `GO2` y,
opcional, `Amiga/Disk.1` y `Amiga/Disk.2`). Variables: `GODS_USER_DIR`, `GODS_DATA_DIR`, `SDL_AUDIODRIVER`.

## Ficheros del juego
Los discos originales no estan en el repositorio. Copialos en la carpeta `originals` junto al ejecutable (`build/originals/`); el programa solo los lee de ahi:

- Atari ST (obligatorio): `GO1` y `GO2`.
- Amiga (opcional, para su sonido y graficos): `Amiga/Disk.1` y `Amiga/Disk.2`.

Repositorio privado.

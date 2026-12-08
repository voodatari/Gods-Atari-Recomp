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
registros se guardan en `~/.config/gods/`; los discos del juego se ponen en `~/.local/share/gods/originals/` (los mismos
ficheros que en Windows, ver abajo). Variables: `GODS_USER_DIR`, `GODS_DATA_DIR`, `SDL_AUDIODRIVER`.

## Ficheros del juego
Los discos originales no estan en el repositorio. Copialos en la carpeta `originals` junto al ejecutable (`build/originals/`); el programa solo los lee de ahi:

Cada imagen se reconoce por el nombre o por el CRC32 (basta uno de los dos). La lista completa, con tamaños y los CRC32 de las imagenes de
Amiga, esta en `docs/DOCUMENTACION.md`, apartado 1.1.

- Atari ST (obligatorio, los dos discos; para cada disco vale cualquiera de estas formas):

  | disco | nombre | formato | CRC32 |
  |---|---|---|---|
  | 1 | `Gods (1991)(Renegade)(Disk 1 of 2).zip` o el `.stx` de dentro | Pasti `.stx` (872604 bytes) | `E3F52F99` |
  | 1 | `GO1` o cualquier `.st` | imagen de sectores (819200 bytes) | `19E36DA6` u `8380ED44` (sacado del `.stx`) |
  | 2 | `Gods (1991)(Renegade)(Disk 2 of 2).zip` o el `.stx` de dentro | Pasti `.stx` (866290 bytes) | `85C273EE` |
  | 2 | `GO2` o cualquier `.st` | imagen de sectores (819200 bytes) | `6C40E49E` |

- Amiga (opcional, para su sonido, su musica y sus graficos): el paquete WHDLoad `Gods.lha` (CRC32 `3B3899E6`), o sus `Disk.1` (`DED5A6F0`)
  y `Disk.2` (`932D8D6D`) en `originals` (o en `originals/Amiga/`, como antes), o imagenes `.adf` (sueltas o en `.zip`): valen las TOSEC
  `Gods v1.00 (1991-03-28)(Renegade)(Disk 1 of 2)` (13 de 16: no las tres `[cr CSL][t +54 NRG]`, que traen otra musica) y las 14 `(Disk 2 of 2)`.

Repositorio privado.

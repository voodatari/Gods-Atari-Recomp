# Decodificadores de audio (música de fondo)

Copiados sin modificar del port de Dogs of War (`thirdparty/`):

- **minimp3** (`minimp3.h`) — dominio público (dedicación CC0 1.0). https://github.com/lieff/minimp3
- **stb_vorbis** (`stb_vorbis.c`, v1.22) — dominio público (alternativa MIT en el propio fichero). https://github.com/nothings/stb

`stb_vorbis.c` se compila aparte (mk.sh): su `get_bits` y sus macros `A`..`D` chocan con minimp3 si van en el mismo fichero; `host/bgmusic.c` declara `stb_vorbis_decode_memory` y lo enlaza.

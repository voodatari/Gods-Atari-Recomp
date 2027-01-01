# Gods – recompilación de Atari ST

<a href="https://recomplauncher.com"><picture><source media="(prefers-color-scheme: dark)" srcset="https://recomplauncher.com/assets/press/launcher/badge-light.svg"><img alt="Get it on RecompLauncher" src="https://recomplauncher.com/assets/press/launcher/badge-dark.svg" height="48"></picture></a>

Port nativo para Windows, Linux y macOS de **Gods** (The Bitmap Brothers, 1991), hecho recompilando estáticamente a C el código 68000 de la versión de Atari ST.
El núcleo es el juego original sin cambios. A su alrededor, un anfitrión nuevo añade imagen ampliada 16:9, movimiento suave a 60 fps, sonido y gráficos de Amiga,
partidas guardadas en cualquier momento, mando y mucho más. Cada añadido se puede apagar para volver al juego original.

![Gods en la vista ampliada 16:9](screenshots/gameplay.png)

*English version: [README.md](README.md).*

**Fallos conocidos:** quedan algunos fallos estéticos por solucionar en el mundo 3. El juego se puede completar de principio a fin sin problemas.

**Las versiones de Linux y macOS todavía no se han probado en hardware real**: si las pruebas, cualquier comentario (que funciona, o qué falla) se agradece mucho en [Issues](../../issues).

**No incluye ficheros del juego.** Hacen falta tus propios discos de Atari ST (y los de Amiga: opcionales, pero **muy recomendables**).

## Cómo jugar

### Con RecompLauncher (lo más fácil)
Instala el juego desde [RecompLauncher](https://recomplauncher.com) y elige tus ficheros de disco cuando te los pida:

- **Disc 1 y Disc 2** (obligatorios): los discos de Atari ST.
- **Amiga version** (opcional, pero **muy recomendable**): `Gods.lha` (el paquete WHDLoad) o los dos discos de Amiga. Añade la música, los efectos y los gráficos de Amiga, que usan las opciones por defecto.

El launcher guarda las partidas y las opciones en su propia carpeta para el juego.

### A mano
1. Descarga la versión para tu sistema en [Releases](../../releases):
   - Windows: `Gods-Atari-Recomp-vX.Y.Z-Windows-x64.zip`, descomprimido donde quieras; ejecuta `gods.exe`.
   - Linux: el `.AppImage` (dale permiso de ejecución y ábrelo) o el `.tar.xz` (descomprímelo y ejecuta `AppRun`).
   - macOS 11 (Big Sur) o posterior, solo Mac con Apple Silicon (M1 o posterior, no Intel): `Gods-Atari-Recomp-vX.Y.Z-macOS-arm64.zip`, descomprimido; abre `Gods.app`. No está firmada con una cuenta de desarrollador de Apple, así que la primera vez macOS la bloquea: mira `README-macOS.txt` en el zip.
2. Pon tus ficheros de disco en la carpeta `originals`:
   - Windows: `originals` junto a `gods.exe`.
   - Linux: `~/.local/share/gods/originals/`.
   - macOS: `~/Library/Application Support/Gods/originals/`.
3. Arranca el juego. Si falta un disco o no se reconoce, el juego muestra una pantalla que explica qué hace falta.

### Ficheros de disco que reconoce el juego
Los ficheros de Atari ST se reconocen solo por su CRC32, nunca por el nombre, así que el juego solo arranca con el código y
los gráficos de estas versiones (todos idénticos a los de la versión de Pera Putnik). Un `.stx` vale también si la imagen de
sectores que sale de él tiene uno de los CRC32 de abajo. Los de Amiga se reconocen por su CRC32 o comprobando que los datos
que usa el juego son los mismos.

| Disco | Fichero | Tamaño | CRC32 |
|---|---|---|---|
| Atari ST 1 | `Gods (1991)(Renegade)(Disk 1 of 2).zip`, o el `.stx` de dentro | 872 604 (`.stx`) | `E3F52F99` |
| Atari ST 1 | `GO1`, de la versión para disco duro de Pera Putnik | 819 200 | `19E36DA6` |
| Atari ST 1 | una imagen de sectores `.st` (por ejemplo, sacada del `.stx`) | 819 200 | `8380ED44` |
| Atari ST 2 | `Gods (1991)(Renegade)(Disk 2 of 2).zip`, o el `.stx` de dentro | 866 290 (`.stx`) | `85C273EE` |
| Atari ST 2 | `GO2`, de la versión para disco duro de Pera Putnik, o una imagen de sectores `.st` | 819 200 | `6C40E49E` |
| Amiga (opcional, muy recomendable) | `Gods.lha` de WHDLoad | | `3B3899E6` |
| Amiga (opcional, muy recomendable) | `Disk.1` y `Disk.2` de WHDLoad | | `DED5A6F0`, `932D8D6D` |
| Amiga (opcional, muy recomendable) | imágenes `.adf` TOSEC (sueltas o en `.zip`) de `Gods v1.00 (1991-03-28)(Renegade)(Disk 1 of 2)` y `(Disk 2 of 2)` | | |

Las tres imágenes del disco 1 de Amiga marcadas `[cr CSL][t +54 NRG]` traen otra música y no sirven.

### Controles
| | Teclado | Mando (XInput) |
|---|---|---|
| Moverse, saltar, trepar | Flechas | Stick izquierdo o cruceta |
| Disparar | Ctrl o Espacio | A |
| Saltar (sin subir escaleras) | | B |
| Cambiar los gráficos entre Atari y Amiga | F6 | Select (Back) |
| Acercar / alejar el zoom | Re Pág / Av Pág | L1 / R1 (LB / RB) |
| Vista ampliada 16:9 sí/no | F9 | Gatillo derecho |
| Menú | Esc | Start |
| Guardar / cargar partida | F5 / F7 | |
| Pantalla completa | F11 | |

Todas las teclas y botones se cambian en el menú (pestaña **Controles**).

### Requisitos
- Windows 10 o posterior (64 bits), Linux x86-64 con glibc 2.35 o posterior (Ubuntu 22.04 o más nuevo y similares), o macOS 11 (Big Sur) o posterior en un Mac con procesador Apple Silicon (M1 o posterior; los Mac con procesador Intel no sirven).
- Una tarjeta gráfica con OpenGL 3.3.

## Qué añade este port

La lógica del juego es el código 68000 original, recompilado. Estos son los cambios a su alrededor.

### Imagen
- **Área de juego ampliada 16:9** con zoom de 1× a 3×. Se ve más nivel a cada lado en vez de bandas negras. Enemigos, objetos, jefes y el rótulo inferior funcionan bien en la vista ampliada.
- **Movimiento suave a 60 fps.** El juego avanza a su ritmo original y el port interpola entre pasos con precisión de subpíxel. Incluye cámara vertical suave, giros suaves de los enemigos, el fuego del dragón continuo y la serpiente del jefe final girando con suavidad al salir de la calavera.
- **Fundidos y degradados de 24 bits.** Los fundidos y las barras de color del raster (cielos, vidrieras) pueden ser suaves en vez de usar los 512 colores del ST. Los cielos del héroe de la intro, de la tienda y del cuadro final pueden ser un degradado continuo.
- **Sombras en tiempo real** del héroe, enemigos, explosiones, objetos, textos y logotipo, con opacidad ajustable. Se quitan las sombras pintadas en los sprites originales para que no salgan dobles («Quitar sombras pintadas»), todos los objetos del suelo echan la suya y, si se amontonan, cada uno sombrea a los que tiene detrás.
- **Filtros de pantalla**: filtrado bilineal suave, shaders CRT (propios y externos, como fakelottes), el aspecto de un monitor CRT original y marcadores de puntuación a escala entera.
- **Gráficos de Atari o de Amiga.** Cambia entre los tiles y sprites del ST y los de Amiga (con los discos de Amiga).
- **Logo mejorado**: el logo grande de GODS (intro y pantalla del título) con más tonos de dorado.
- **Laterales para las pantallas fijas** (título, tienda, héroe de la intro, cuadro final), para que también llenen una pantalla 16:9.
- Vistas ampliadas de la pantalla de puntuación, de la tienda y del código de nivel, con el tendero centrado.

![El héroe de la intro llenando una pantalla 16:9, con los laterales y el cielo en degradado](screenshots/intro-hero.png)

![La tienda en 16:9, con su cielo en degradado de día](screenshots/shop.png)

### Sonido
- **Sonido de Atari ST** (chip YM2149 emulado, con filtro suave opcional) o **de Amiga** (el propio motor de sonido de la versión de Amiga, con su filtro y 16 canales para efectos).
- **Sonido posicional** y **reverberación**, ajustables.
- **Música de fondo opcional** en la partida: una pista por mundo y por guardián (pistas de Pixabay con su licencia, y la del mundo 3 hecha con Suno; ver `data/music/credits.txt`). Puedes poner tus propias pistas en MP3, OGG o WAV: van en una carpeta `music` junto a tu `options.json` (ver [Dónde se guardan los ficheros](#dónde-se-guardan-los-ficheros)) con los nombres `world1`–`world4` y `boss1`–`boss4`. El volumen de cada pista se ajusta en `music/volumes.txt` (en dB) y sus puntos de bucle en `music/looppoints.txt` (`world1 = inicio, fin`, en segundos del fichero; vacío: se repite la pista entera). El juego recoge los cambios de los dos mientras juegas. La música puede además seguir sonando mientras estás en el menú.
- La **música de la intro de Amiga** (con los discos de Amiga) con fundidos limpios, también en el **cuadro final** tras el último jefe.
- **Audio de baja latencia** (WASAPI en Windows).

### Control y latencia
- Teclado y **mando** (XInput).
- **Poco retraso de entrada**: lectura rápida de los controles en su propio hilo, **retraso de fotograma** (como el de RetroArch) y un retraso fijo de presentación opcional.
- Las letras de los códigos de nivel y de los nombres se escriben a la velocidad original, una letra por pulsación.

### Menú, partidas y opciones
- **Menú propio** en la ventana del juego, en **español e inglés**, con el estilo de piedra y bronce del juego y los sonidos de los menús originales.
- **Perfiles**: cuatro conjuntos de opciones ya hechos (Enhanced Amiga, Enhanced Atari ST, Original Amiga, Original Atari ST), y puedes guardar los tuyos con un nombre. Los perfiles «Original» apagan las mejoras: imagen 4:3, fundidos y colores originales, sin sombras, sin suavizado, sin música ni reverberación, velocidad de CPU original.
- **Guardar y cargar en cualquier momento** de la partida, con 5 ranuras.
- **Selección de nivel** (mundo y parte, con tienda opcional), **trucos** (energía, vidas o dinero infinitos; con trucos la puntuación no entra en la tabla de récords), fuego rápido y velocidad de CPU original (con ralentizaciones) o rápida.
- **Gemas**: opción para llevar todas a la vez (para el acertijo del mundo 2).
- **Salir al menú principal** en cualquier momento.
- **Pantallas de carga y de ayuda propias**, entre ellas una que explica qué ficheros de disco faltan.
- **Niveles propios**: el juego está preparado para cargar niveles hechos por otros, pero falta crear un editor de niveles.
- **Modo desarrollo** (en la pestaña **Sistema**): añade más opciones para hacer pruebas (selector de mundo, desplazamiento de las sombras, precisión de subpíxel, ajustes finos del sonido...) y las teclas de desarrollo: F4 (marcar y copiar tiles), F3 y F2 (editor de los laterales de las pantallas fijas) y L3 / R3 (grabar y reproducir entradas). Para jugar, déjalo desactivado.

### Correcciones
**Un fallo del juego original, corregido:**
- Cuando revienta un objeto especial (como un jarrón), sus piezas vuelan sin comprobar paredes y, con el impulso mínimo, caen dentro del suelo, de un escalón o de una pared. Los objetos podían atravesar el suelo y perderse. El port mueve solo las piezas que acabarían dentro de algo sólido, desde el momento en que entrarían. Todo lo demás queda exactamente como en el original.

**Problemas de los datos del disco de Atari ST, corregidos para que el juego se vea y funcione como debe:**
- Una casilla equivocada en el mundo 2 (un trozo de altar en vez de piedra).
- Las palancas de los mundos 2 y 4, que mostraban una copa o una gema en vez de la placa de la palanca.
- El guardián del mundo 3 muerto, dibujado con trozos de ladrillos en el cuerpo.
- La lista de puertas, que no se vaciaba al pasar de la parte A a la B de un nivel.
- La paleta del cuadro final, que falta en el disco de ST.
- El valor de la protección anticopia: por defecto el port usa el del disco original. Una opción («Castigo anticopia») da el comportamiento más duro de otras copias (guardianes con millones de puntos de vida, vidas que no suben).

## Dónde se guardan los ficheros
| | Windows | Linux (AppImage / tar.xz) | macOS | RecompLauncher |
|---|---|---|---|---|
| Ficheros de disco | `originals/` junto a `gods.exe` | `~/.local/share/gods/originals/` | `~/Library/Application Support/Gods/originals/` | se eligen en el launcher |
| Opciones (`options.json`) y partidas (`saves/`) | junto a `gods.exe` | `~/.config/gods/` | `~/Library/Application Support/Gods/` | la carpeta de datos del launcher para el juego |

La primera vez, el juego crea `options.json` a partir de `data/options_default.json`.

## Compilar desde el código

**Windows.** Hacen falta Git Bash, Python y Zig como compilador (`pip install ziglang`).

    bash mk.sh                         # build/gods.exe (la primera vez tarda unos minutos: compila libopenmpt)
    bash package-windows.sh v1.1.0     # dist/Gods-Atari-Recomp-v1.1.0-Windows-x64.zip

**Linux.** Hacen falta gcc/g++, pkg-config y los ficheros de desarrollo de SDL2 y OpenGL (Debian/Ubuntu: `sudo apt install build-essential pkg-config libsdl2-dev libgl-dev`).

    bash build-linux.sh                # build-linux/gods
    bash package-linux.sh v1.1.0       # dist/...-Linux-x64.AppImage y .tar.xz (necesita curl, squashfs-tools y xz)

Las versiones de Linux las compila GitHub Actions (`.github/workflows/linux.yml`) en un contenedor de Ubuntu 22.04. El workflow se lanza al subir una etiqueta `v*` y añade los ficheros a esa release.

**macOS (Apple Silicon).** Hacen falta las herramientas de línea de órdenes de Xcode y el framework de SDL2 en `mac-deps/SDL2.framework`.

    bash build-mac.sh                  # build-mac/gods
    bash package-mac.sh v1.1.0         # dist/...-macOS-arm64.zip (Gods.app; DISKS=0 para un paquete sin ficheros de disco)

Las versiones de macOS las compila GitHub Actions a mano (`gh workflow run mac.yml -f tag=v1.1.0`). Las máquinas Mac de GitHub no tienen tarjeta gráfica, así que allí solo se arranca como prueba de humo.

### Línea de órdenes y variables de entorno
- `--disk1=<fichero> --disk2=<fichero>`: los discos de Atari ST que se usan en vez de buscarlos en `originals`. `--amiga1=<fichero> --amiga2=<fichero>`: los de Amiga (`--amiga1` solo, para `Gods.lha`). Si los discos de Atari dados así no se pueden leer, el juego sale con el código 3.
- `RECOMPLAUNCHER_DATA`: la carpeta para opciones, partidas y registros (la pone RecompLauncher). `RECOMPLAUNCHER_MODE=bigpicture` arranca en pantalla completa.
- Linux: `GODS_USER_DIR` (opciones y partidas), `GODS_DATA_DIR` (ficheros de disco), `SDL_AUDIODRIVER`.

### Organización del repositorio
- `src/`, `host/`: el núcleo del port y el anfitrión (ventana, audio, presentación, GPU, menú).
- `gen/`: el código C generado a partir del código 68000 del juego.
- `port/`: la capa portable (hilos, ficheros, dibujo del menú, la ventana SDL de Linux y macOS, la AppImage, las notas de macOS).
- `data/`, `shaders/`: idiomas, las opciones por defecto, el mapa del área ampliada, los filtros de pantalla y la música de fondo (`data/music/credits.txt`).
- `third_party/`: libopenmpt, minimp3, stb_vorbis, stb_truetype y las fuentes Cinzel, Marcellus y Noto Sans (ver [`third_party/THIRD_PARTY.md`](third_party/THIRD_PARTY.md)).
- `recomplauncher.json`: la descripción del juego para RecompLauncher.

## Aviso legal
Gods es © The Bitmap Brothers. Este es un proyecto no oficial, sin relación con sus autores. Ni el repositorio ni las versiones publicadas contienen datos del juego: hace falta tu propia copia.

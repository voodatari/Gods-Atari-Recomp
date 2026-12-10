Gods - Atari ST recomp for macOS (Apple Silicon)
=================================================

NOT TESTED ON REAL HARDWARE. This Mac version is built automatically and has not been tried on a real Mac yet.
Please report any problem: https://github.com/voodatari/Gods-Atari-Recomp/issues

1. Opening it the first time
   The app is not signed with an Apple developer account, so macOS blocks it after you download it.
   - macOS 15 (Sequoia) or later: open Gods.app, close the warning, then go to System Settings > Privacy & Security
     and click "Open Anyway" next to the message about Gods.
   - macOS 14 or earlier: right-click (or Control-click) Gods.app > Open, then Open.
   - Or, in Terminal:  xattr -dr com.apple.quarantine /path/to/Gods.app

2. The disk files
   This private copy already has the disk files inside Gods.app (Contents/Resources/originals): nothing to copy.
   A package without them (DISKS=0) reads them from ~/Library/Application Support/Gods/originals/ instead.
   Options (options.json) and saves are kept in ~/Library/Application Support/Gods/ too.

Needs macOS 11 or later on an Apple Silicon Mac (M1 or newer).


Gods - Atari ST recomp para macOS (Apple Silicon)
=================================================

SIN PROBAR EN HARDWARE REAL. Esta version para Mac se compila automaticamente y todavia no se ha probado en un Mac de verdad.
Si encuentras algun problema, avisa: https://github.com/voodatari/Gods-Atari-Recomp/issues

1. Abrirlo la primera vez
   La app no esta firmada con una cuenta de desarrollador de Apple, asi que macOS la bloquea al descargarla.
   - macOS 15 (Sequoia) o posterior: abre Gods.app, cierra el aviso y ve a Ajustes del Sistema > Privacidad y seguridad;
     pulsa "Abrir igualmente" junto al mensaje sobre Gods.
   - macOS 14 o anterior: clic derecho (o Control + clic) en Gods.app > Abrir, y luego Abrir.
   - O, en el Terminal:  xattr -dr com.apple.quarantine /ruta/a/Gods.app

2. Los discos
   Esta copia privada ya lleva los discos dentro de Gods.app (Contents/Resources/originals): no hay que copiar nada.
   Un paquete sin ellos (DISKS=0) los lee de ~/Library/Application Support/Gods/originals/.
   Las opciones (options.json) y las partidas tambien estan en ~/Library/Application Support/Gods/.

Necesita macOS 11 o posterior en un Mac con Apple Silicon (M1 o posterior).

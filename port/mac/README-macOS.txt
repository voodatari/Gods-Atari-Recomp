Gods - Atari ST recomp for macOS (Apple Silicon)
=================================================

NOT TESTED ON REAL HARDWARE. This Mac version is built automatically and has not been tried on a real Mac yet.
Any feedback is very welcome (it works, or what fails): https://github.com/voodatari/Gods-Atari-Recomp/issues

1. Opening it the first time
   The app is not signed with an Apple developer account, so macOS blocks it after you download it.
   - macOS 15 (Sequoia) or later: open Gods.app, close the warning, then go to System Settings > Privacy & Security
     and click "Open Anyway" next to the message about Gods.
   - macOS 14 or earlier: right-click (or Control-click) Gods.app > Open, then Open.
   - Or, in Terminal:  xattr -dr com.apple.quarantine /path/to/Gods.app

2. The disk files
   No game files are included. Put your disk files in ~/Library/Application Support/Gods/originals/
   (the folder is created the first time the game runs; in Finder, Go > Go to Folder... and paste the path).
   Which files it recognises is listed in README.md, section "Disk files the game recognises".
   If a disk is missing, the game shows a screen that explains what is needed.
   Options (options.json) and saves are kept in ~/Library/Application Support/Gods/ too.

Needs macOS 11 (Big Sur) or later on a Mac with an Apple Silicon processor (M1 or newer). Macs with an Intel processor are not supported.


Gods - Atari ST recomp para macOS (Apple Silicon)
=================================================

SIN PROBAR EN HARDWARE REAL. Esta version para Mac se compila automaticamente y todavia no se ha probado en un Mac de verdad.
Cualquier comentario se agradece mucho (que funciona, o que falla): https://github.com/voodatari/Gods-Atari-Recomp/issues

1. Abrirlo la primera vez
   La app no esta firmada con una cuenta de desarrollador de Apple, asi que macOS la bloquea al descargarla.
   - macOS 15 (Sequoia) o posterior: abre Gods.app, cierra el aviso y ve a Ajustes del Sistema > Privacidad y seguridad;
     pulsa "Abrir igualmente" junto al mensaje sobre Gods.
   - macOS 14 o anterior: clic derecho (o Control + clic) en Gods.app > Abrir, y luego Abrir.
   - O, en el Terminal:  xattr -dr com.apple.quarantine /ruta/a/Gods.app

2. Los discos
   No incluye ficheros del juego. Pon tus ficheros de disco en ~/Library/Application Support/Gods/originals/
   (la carpeta se crea la primera vez que se abre el juego; en el Finder, Ir > Ir a la carpeta... y pega la ruta).
   Que ficheros reconoce esta en README.es.md, apartado "Ficheros de disco que reconoce el juego".
   Si falta un disco, el juego muestra una pantalla que explica que hace falta.
   Las opciones (options.json) y las partidas tambien estan en ~/Library/Application Support/Gods/.

Necesita macOS 11 (Big Sur) o posterior en un Mac con procesador Apple Silicon (M1 o posterior). Los Mac con procesador Intel no sirven.

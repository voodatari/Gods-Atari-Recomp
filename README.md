# Gods – Atari ST recomp

<a href="https://recomplauncher.com"><picture><source media="(prefers-color-scheme: dark)" srcset="https://recomplauncher.com/assets/press/launcher/badge-light.svg"><img alt="Get it on RecompLauncher" src="https://recomplauncher.com/assets/press/launcher/badge-dark.svg" height="48"></picture></a>

A native Windows, Linux and macOS port of **Gods** (The Bitmap Brothers, 1991), made by statically recompiling the Atari ST version's 68000 code to C.
The original game runs unchanged at its core. Around it, a new host adds a widened 16:9 picture, smooth 60 fps motion, Amiga sound and graphics,
save states, gamepad support and much more. Every addition can be turned off to get the original game back.

![Gods in the widened 16:9 view](screenshots/gameplay.png)

*Versión en español: [README.es.md](README.es.md).*

**Known issues:** some cosmetic bugs in world 3 are still to be fixed. The game can be completed from start to finish without problems.

**The Linux and macOS versions have not been tested on real hardware yet**: if you try them, any feedback (it works, or what fails) is very welcome in [Issues](../../issues).

**No game files are included.** You need your own copy of the Atari ST disks (and the Amiga disks: optional, but **strongly recommended**).

## How to play

### With RecompLauncher (easiest)
Install the game from [RecompLauncher](https://recomplauncher.com) and pick your disk files when it asks for them:

- **Disc 1 and Disc 2** (required): the Atari ST disks.
- **Amiga version** (optional, but **strongly recommended**): `Gods.lha` (the WHDLoad package), or the two Amiga disks. This adds the Amiga music, sound effects and graphics, which the default options use.

The launcher keeps your saves and options in its own folder for the game.

### By hand
1. Download the release for your system from [Releases](../../releases):
   - Windows: `Gods-Atari-Recomp-vX.Y.Z-Windows-x64.zip`, unzipped anywhere; run `gods.exe`.
   - Linux: the `.AppImage` (make it executable and run it) or the `.tar.xz` (unpack it and run `AppRun`).
   - macOS 11 (Big Sur) or later, Apple Silicon Macs only (M1 or newer, not Intel): `Gods-Atari-Recomp-vX.Y.Z-macOS-arm64.zip`, unzipped; open `Gods.app`. It is not signed with an Apple developer account, so the first time macOS blocks it: see `README-macOS.txt` in the zip.
2. Put your disk files in the `originals` folder:
   - Windows: `originals` next to `gods.exe`.
   - Linux: `~/.local/share/gods/originals/`.
   - macOS: `~/Library/Application Support/Gods/originals/`.
3. Start the game. If a disk is missing or not recognised, the game shows a screen that explains what is needed.

### Disk files the game recognises
The Atari ST files are recognised only by their CRC32, never by their name, so the game only starts with the code and
graphics of these releases (all identical to Pera Putnik's version). A `.stx` is also accepted when the sector image made
from it has one of the CRC32s below. The Amiga files are recognised by their CRC32, or by checking that the data the game
uses from them is the same.

| Disk | File | Size | CRC32 |
|---|---|---|---|
| Atari ST 1 | `Gods (1991)(Renegade)(Disk 1 of 2).zip`, or the `.stx` inside it | 872 604 (`.stx`) | `E3F52F99` |
| Atari ST 1 | `GO1`, from Pera Putnik's hard-disk version | 819 200 | `19E36DA6` |
| Atari ST 1 | a `.st` sector image (for example, made from the `.stx`) | 819 200 | `8380ED44` |
| Atari ST 2 | `Gods (1991)(Renegade)(Disk 2 of 2).zip`, or the `.stx` inside it | 866 290 (`.stx`) | `85C273EE` |
| Atari ST 2 | `GO2`, from Pera Putnik's hard-disk version, or a `.st` sector image | 819 200 | `6C40E49E` |
| Amiga (optional, strongly recommended) | WHDLoad `Gods.lha` | | `3B3899E6` |
| Amiga (optional, strongly recommended) | WHDLoad `Disk.1` and `Disk.2` | | `DED5A6F0`, `932D8D6D` |
| Amiga (optional, strongly recommended) | TOSEC `.adf` images (loose or in a `.zip`) of `Gods v1.00 (1991-03-28)(Renegade)(Disk 1 of 2)` and `(Disk 2 of 2)` | | |

The three Amiga disk 1 images tagged `[cr CSL][t +54 NRG]` carry different music and are not supported.

### Controls
| | Keyboard | Gamepad (XInput) |
|---|---|---|
| Move, jump, climb | Arrow keys | Left stick or D-pad |
| Fire | Ctrl or Space | A |
| Jump (without climbing ladders) | | B |
| Switch the graphics between Atari and Amiga | F6 | Select (Back) |
| Zoom in / zoom out | Page Up / Page Down | L1 / R1 (LB / RB) |
| Widened 16:9 view on/off | F9 | Right trigger |
| Menu | Esc | Start |
| Save state / load state | F5 / F7 | |
| Full screen | F11 | |

Every key and button can be changed in the menu (**Controls** tab).

### Requirements
- Windows 10 or later (64-bit), Linux x86-64 with glibc 2.35 or later (Ubuntu 22.04 or newer and similar), or macOS 11 (Big Sur) or later on a Mac with an Apple Silicon processor (M1 or newer; Macs with an Intel processor are not supported).
- A graphics card with OpenGL 3.3.

## What this port adds

The game logic is the original 68000 code, recompiled. These are the changes around it.

### Picture
- **Widened 16:9 play area** with a zoom from 1× to 3×. You see more of the level at each side instead of black bars. Enemies, items, bosses and the status line work properly in the wider view.
- **Smooth motion at 60 fps.** The game updates at its original rate and the port interpolates between steps with sub-pixel precision. This includes a smooth vertical camera, smooth enemy turns, a continuous dragon flame, and a final-boss snake that turns smoothly as it leaves the skull.
- **24-bit fades and gradients.** Fade-ins and fade-outs and the raster colour bars (skies, stained glass) can be smooth instead of using the ST's 512 colours. The skies of the intro hero, the shop and the final picture can be a smooth gradient.
- **Real-time shadows** for the hero, enemies, explosions, items, texts and logo, with adjustable opacity. The shadows painted into the original sprites are removed so they are not doubled ("Remove painted shadows"), every item on the floor casts one, and in a pile each item shades the ones behind it.
- **Screen filters**: smooth bilinear filtering, CRT shaders (built in and external, such as fakelottes), the original CRT aspect ratio, and integer-scaled score panels.
- **Atari or Amiga graphics.** Switch between the ST tiles and sprites and the Amiga ones (with the Amiga disks).
- **Enhanced logo**: the big GODS logo (intro and title screen) with more shades of gold.
- **Side panels for the still screens** (title, shop, intro hero, final picture) so they also fill a 16:9 screen.
- Widened views of the score screen, the shop and the level-code screen, with the shopkeeper centred.

![The intro hero filling a 16:9 screen, with the side panels and the sky gradient](screenshots/intro-hero.png)

![The shop in 16:9, with its sky as a daytime gradient](screenshots/shop.png)

### Sound
- **Atari ST sound** (emulated YM2149 chip, with an optional soft filter) or **Amiga sound** (the Amiga version's own sound engine, with the Amiga filter and 16 channels for effects).
- **Positional sound** and **reverb**, both adjustable.
- **Optional background music** in-game: one track per world and per guardian (tracks from Pixabay under its licence, and the world 3 one made with Suno; see `data/music/credits.txt`). You can use your own MP3, OGG or WAV tracks: put them in a `music` folder next to your `options.json` (see [Where files are kept](#where-files-are-kept)) as `world1`–`world4` and `boss1`–`boss4`. The volume of each track is set in `music/volumes.txt` (in dB) and its loop points in `music/looppoints.txt` (`world1 = start, end`, in seconds of the file; empty: the whole track repeats). The game picks up changes to both while you play. The music can also keep playing while you are in the menu.
- The **Amiga intro music** (with the Amiga disks) with clean fade-ins and fade-outs, also on the **final picture** after the last boss.
- **Low-latency audio** (WASAPI on Windows).

### Controls and latency
- Keyboard and **gamepad** (XInput) support.
- **Low input lag**: fast input polling on its own thread, **frame delay** (like RetroArch's), and an optional fixed presentation delay.
- Letters for level codes and names are typed at the original speed, one letter per press.

### Menu, saves and options
- A **menu of its own** in the game window, in **English and Spanish**, styled in the stone and bronze of the game, with the sounds of the original menus.
- **Profiles**: four ready-made sets of options (Enhanced Amiga, Enhanced Atari ST, Original Amiga, Original Atari ST), and you can save your own under a name. The "Original" profiles turn the enhancements off: 4:3 picture, original fades and colours, no shadows, no smoothing, no music or reverb, original CPU speed.
- **Save and load anywhere** in the game, with 5 slots.
- **Level select** (world and part, with an optional shop), **cheats** (infinite energy, lives or money; scores made with cheats don't enter the high-score table), rapid fire, and original (with slowdowns) or fast CPU speed.
- **Gems**: an option to carry all the gems at once (for the world 2 puzzle).
- **Quit to the main menu** at any time.
- Its own **loading and help screens**, including one that explains which disk files are missing.
- **Custom levels**: the game is ready to load levels of its own, but a level editor is still to be made.
- **Development mode** (in the **System** tab): adds more options for testing (world selector, shadow offsets, sub-pixel precision, fine audio adjustments...) and the development keys: F4 (mark and copy tiles), F3 and F2 (editor of the still screens' side panels) and L3 / R3 (record and play inputs). Leave it off to play.

### Fixes
**A bug of the original game, fixed:**
- When a special object (such as a vase) bursts, its pieces fly without checking for walls, and with the smallest push they land inside the floor, a step or a wall. Items could fall through the floor and be lost. The port moves only the pieces that would end up inside something solid, from the moment they would go in. Everything else stays exactly as in the original.

**Problems of the Atari ST disk data, fixed so the game looks and behaves as intended:**
- A wrong tile in world 2 (a piece of altar instead of stone).
- The levers in worlds 2 and 4 showing a cup or a gem instead of the lever plate.
- The dead guardian of world 3 drawn with pieces of bricks in its body.
- The door list not cleared when moving from part A to part B of a level.
- The final picture's palette missing on the ST disk.
- The copy-protection value: by default the port uses the one from the original disk. An option ("Copy protection penalty") gives the harder behaviour of other copies (guardians with millions of hit points, lives that don't go up).

## Where files are kept
| | Windows | Linux (AppImage / tar.xz) | macOS | RecompLauncher |
|---|---|---|---|---|
| Disk files | `originals/` next to `gods.exe` | `~/.local/share/gods/originals/` | `~/Library/Application Support/Gods/originals/` | chosen in the launcher |
| Options (`options.json`) and saves (`saves/`) | next to `gods.exe` | `~/.config/gods/` | `~/Library/Application Support/Gods/` | the launcher's data folder for the game |

The first time it runs, the game creates `options.json` from `data/options_default.json`.

## Building from source

**Windows.** You need Git Bash, Python and Zig as the compiler (`pip install ziglang`).

    bash mk.sh                         # build/gods.exe (the first build takes a few minutes: it compiles libopenmpt)
    bash package-windows.sh v1.1.0     # dist/Gods-Atari-Recomp-v1.1.0-Windows-x64.zip

**Linux.** You need gcc/g++, pkg-config, SDL2 and OpenGL development files (Debian/Ubuntu: `sudo apt install build-essential pkg-config libsdl2-dev libgl-dev`).

    bash build-linux.sh                # build-linux/gods
    bash package-linux.sh v1.1.0       # dist/...-Linux-x64.AppImage and .tar.xz (needs curl, squashfs-tools, xz)

Releases for Linux are built by GitHub Actions (`.github/workflows/linux.yml`) in an Ubuntu 22.04 container. The workflow runs when a `v*` tag is pushed and adds the files to that release.

**macOS (Apple Silicon).** You need the Xcode command line tools and the SDL2 framework in `mac-deps/SDL2.framework`.

    bash build-mac.sh                  # build-mac/gods
    bash package-mac.sh v1.1.0         # dist/...-macOS-arm64.zip (Gods.app; DISKS=0 for a package without disk files)

Releases for macOS are built by GitHub Actions by hand (`gh workflow run mac.yml -f tag=v1.1.0`). GitHub's Mac machines have no graphics card, so the build is only started there as a smoke test.

### Command line and environment
- `--disk1=<file> --disk2=<file>`: the Atari ST disks to use instead of searching `originals`. `--amiga1=<file> --amiga2=<file>`: the Amiga ones (`--amiga1` alone for `Gods.lha`). If the Atari disks given this way can't be read, the game exits with code 3.
- `RECOMPLAUNCHER_DATA`: the folder for options, saves and logs (set by RecompLauncher). `RECOMPLAUNCHER_MODE=bigpicture` starts in full screen.
- Linux: `GODS_USER_DIR` (options and saves), `GODS_DATA_DIR` (disk files), `SDL_AUDIODRIVER`.

### Repository layout
- `src/`, `host/`: the port's core and host (window, audio, presentation, GPU, menu).
- `gen/`: the C code generated from the game's 68000 code.
- `port/`: the portable layer (threads, files, menu drawing, the SDL window for Linux and macOS, the AppImage, the macOS notes).
- `data/`, `shaders/`: languages, the default options, the widened-area map, screen filters and background music (`data/music/credits.txt`).
- `third_party/`: libopenmpt, minimp3, stb_vorbis, stb_truetype and the Cinzel, Marcellus and Noto Sans fonts (see [`third_party/THIRD_PARTY.md`](third_party/THIRD_PARTY.md)).
- `recomplauncher.json`: the description of the game for RecompLauncher.

## Legal
Gods is © The Bitmap Brothers. This is an unofficial fan project with no connection to its authors. The repository and the releases contain no game data: you need your own copy of the game.

# Native Port

**Experimental.** A native port: the game's own C ([src/](../src/), [sdk/<library>/](../sdk/)) built into an x86-64 Linux program that runs
without an emulator. The console's RAM is mapped at its addresses, the game's C is compiled for the host with the SH-4's
sizes, and this runtime stands in for the hardware and the boot ROM. The tools that build and check it are in
[tools/A-port/](../tools/A-port/README.md).

## What is here

| path | what it is |
|---|---|
| [runtime/runner.c](runtime/runner.c) | The program's entry: maps the RAM, loads the game's executable (`GAME_BOOT` in `game.h`), runs what the start code runs, then the game's main; the watchdog and the fault reports. |
| [runtime/hw.c](runtime/hw.c) | The hardware registers the game's C touches (system bus, interrupts, timers, DMA, the G2 bus) and the interrupt delivery. |
| [runtime/pvr.c](runtime/pvr.c), [draw.c](runtime/draw.c), [render.c](runtime/render.c), [render.h](runtime/render.h) | The PowerVR: the tile accelerator's lists, textures, and the drawing through OpenGL. |
| [runtime/aica.c](runtime/aica.c), [sound.c](runtime/sound.c), [sound.h](runtime/sound.h), [adx.c](runtime/adx.c) | The sound chip (its ARM7 and channels) and ADX playback. |
| [runtime/files.c](runtime/files.c) | The disc's files from a folder (`--data DIR`): ADXF and the gdFs calls the game makes. |
| [runtime/vmu.c](runtime/vmu.c) | The memory card as a standard 128 KB VMU image, `vmu_save_A1.bin` (the backup library, `bu*`). |
| [runtime/platform.c](runtime/platform.c) | The window, the controller (SDL gamepad or keyboard), the sound thread, the peripheral API (`pd*`). |
| [runtime/boot.c](runtime/boot.c) | The debug log: with `PORT_BOOT_LOG` set, each change of the game's mode and sub-mode, with the frame. |
| [runtime/bios.c](runtime/bios.c), [system.c](runtime/system.c) | The boot ROM's system calls (system information, flash, GD-ROM vector) and the system settings. |
| [runtime/nlib.c](runtime/nlib.c) | The NAOMI library's model kernel and matrix calls, for a game built on that library. |
| [runtime/sh4.c](runtime/sh4.c), [interp.h](runtime/interp.h) | An SH-4 interpreter for the functions that have no C. |
| [runtime/shim.c](runtime/shim.c), [prelude.h](runtime/prelude.h), [port.h](runtime/port.h) | The SH-4 instructions with no C form (fsca, ftrv, fipr, fsrra) and what every game file is compiled with. |
| [runtime/game.c](runtime/game.c), [game.h](runtime/game.h) | **The scaffolding:** this game's addresses and the host versions of its console-only library functions. |
| [third_party/sa_numeric/](third_party/sa_numeric/NOTICE.md) | The SH-4's float approximations. |
| [package/](package/) | The package for people who have the disc and no tools: see [The package](#the-package). |
| [Dockerfile](Dockerfile) | The build container. |

## To bring up a game

Three tasks, in this order, each given to an agent as its own task: [setup](../tools/A-port/PROMPT_setup.md) (`game.h`: the
addresses, and `GAME_BOOT`, the file it runs; `game.c` pruned; `nlib.c` kept or removed), then [build](../tools/A-port/PROMPT_build.md)
(the program links, its summary read), then [boot](../tools/A-port/PROMPT_boot.md) (from a program that links to its first screens).
The commands:

- **The build container**, once: [Dockerfile](Dockerfile) (clang 16, LLVM 16, SDL 3, Mesa, Xvfb, gdb). Its name goes in the repo's
  `.env` as `PORT_IMAGE`, beside `GDI` (your original disc):

  ```
  docker build -t mygame-port port
  ```

- **Build** the program, named after your disc image: `build/native/<your disc's name>`. `PORT_WIDESCREEN` in `.env`: `1` 16:9 (the
  game's view wider, its menus 4:3 in the middle, its HUD at the sides with `GAME_HUD_MODE` in `game.h`), `0` the console's 4:3.
  `--keep-objects` compiles again only the files whose text changed:

  ```
  docker run --rm -v "$PWD":/work -w /work "$PORT_IMAGE" python3 tools/A-port/native_build.py
  ```

- **The disc's files**, once, into the folder the program reads:

  ```
  python3 tools/A-port/extract_disc.py "$GDI"
  ```

- **Run** it. On x86-64 Linux with SDL 3, directly:

  ```
  "build/native/<your disc's name>" --data build/native/data
  ```

  Anywhere else, in the container on a virtual screen, with a screenshot every 300 frames (`--seconds` ends the run; `--init`
  gives the container an init process, without which `xvfb-run` never starts the program):

  ```
  docker run --rm --init --security-opt seccomp=unconfined -v "$PWD":/work -w /work "$PORT_IMAGE" \
      xvfb-run -a -s "-screen 0 1280x960x24" "build/native/<your disc's name>" --data build/native/data --seconds 60 \
      --screenshot-every 300 build/native/shot
  ```

  A crash prints where it stopped as host addresses (`rip=...`, `callers ...`); [tools/A-port/where.sh](../tools/A-port/where.sh),
  run in the container, turns them into function names and source lines.

## The package

One AppImage that holds no game: it makes the game from the disc image beside it (`.gdi`, `.cue` or `.chd`, the USA release; or one picked
by hand), once, and runs it from then on. It carries its own Python, clang and linker, so the system needs none; it needs x86-64, glibc
2.36 or later and OpenGL 3.3.

| file | what it is |
|---|---|
| [package/launcher.c](package/launcher.c), [launch_linux.c](package/launch_linux.c) | What the package starts: runs the game, or shows what is missing and how far the making is; and its side of the system. |
| [package/forge.py](package/forge.py) | Finds and checks the disc image, takes its files and music, and makes the program. |
| [package/c_recipe.py](package/c_recipe.py) | Our C as a recipe: how the generator is asked for each function, and the lines in which ours differs. `write` makes the C again and stops unless every file has its SHA-1. |
| [package/chd_sectors.c](package/chd_sectors.c) | Reads a CHD (libchdr). |
| [package/make_appimage.sh](package/make_appimage.sh), [make_appdir.sh](package/make_appdir.sh), [make_kit.sh](package/make_kit.sh) | Build the AppImage; the kit is in both packages. |

After any change to the C in `src/` or `sdk/`, or to the generator, make the recipe again, then the package:

```
PYTHONHASHSEED=0 python3 port/package/c_recipe.py make
port/package/make_appimage.sh <libchdr source> <AppImage runtime-x86_64> Bangai-O-x86_64.AppImage
```

It keeps everything in `$XDG_DATA_HOME/bangai-o` (`~/.local/share/bangai-o`): `data/`, the program, `saves/`. A new version of the package
makes the program again from `data/`, without the disc image.

With a file named `.portable` (the launcher's checkbox makes and removes it) beside the AppImage (on Windows, beside `Bangai-O.exe`) it keeps all that in a folder `bangai-o` there instead. If
that place cannot be written to, the usual folder is used.

### Windows

A folder, `Bangai-O/`, with `Bangai-O.exe` in it; the disc image goes beside that. It needs 64-bit Windows 10 (1903) or later and OpenGL 3.3, and
keeps everything in `%LOCALAPPDATA%\bangai-o` (`log.txt` there has what the game says). The runtime is in the .exe already, at fixed addresses; on
the player's computer only the game's C is compiled, by the same clang, and linked against them into one block that the .exe puts in memory. So
the package needs no Windows SDK and no linker.

| file | what it is |
|---|---|
| [windows/include/](windows/include), [windows/os.c](windows/os.c), [os.S](windows/os.S) | What the runtime asks of Linux, done with Windows: memory at fixed places, faults, the tick that interrupts the game. The runtime is compiled with Linux's calling convention, which the game's C uses; Windows' own functions are declared with theirs. |
| [windows/block.py](windows/block.py), [load.c](windows/load.c) | Make the game's block, and put it in memory. |
| [windows/launch.c](windows/launch.c), [gl.c](windows/gl.c) | The launcher's side of the system; OpenGL's newer functions. |
| [windows/make_windows.sh](windows/make_windows.sh), [make_exe.sh](windows/make_exe.sh) | Build the package, on Linux with mingw-w64's gcc (UCRT); the first lists what it takes. |

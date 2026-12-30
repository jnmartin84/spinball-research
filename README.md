# Sonic Spinball in C

AI Disclosure: GPT 6 Astra and Claude Opus 5.5 for compiler research, decomp and janky Saturn port. 

C source for 336 routines of *Sonic Spinball* (Mega Drive / Genesis, 1993),
169,744 bytes of the game's code. Each compiles, with the compiler the game
was built with, to exactly the bytes in the ROM at its original address.

This repository also contains:

- the compiler: Microtec MCC68K 4.3K, translated to portable C, so the game's
  C can be compiled on any computer, without DOS ([`compiler/`](compiler/README.md));
- a prototype port of the game to the Sega Saturn built from this same C, translated
  for the Saturn's SH-2 ([`port/saturn/`](port/saturn/README.md)). It is buggy, I don't particularly care about the port. Proof of concept for what you can do when you have the C code for a game that was originally C.

It contains none of the game's graphics, music or level data and none of its
remaining assembly. The check below and the Saturn port need your own copy of
the ROM: *Sonic Spinball (USA)*, SHA-256
`d64c3c6c8439e5e5fb899122025321bb3f33c7d343facfc21b93f0c62ca2dc16`.

## Checking the C against the ROM

Needs a C compiler, `make` and Python 3.

    python3 tools/build.py "Sonic Spinball (USA).md"

It builds the compiler, compiles every unit in `recovered/units.json` with its
recorded options, links it at its original address and compares each function
with the ROM. Expected result:

    336 of 336 functions compile to the ROM's bytes (169744 bytes)

## Layout

| Path | |
|---|---|
| `recovered/` | The C: one file per routine, shared headers; `units.json` (which routines compile together, and with which options), `functions.json` (every known routine's address and size), `names.json` (C names for the ROM labels), `symbols.ld` (addresses of everything the C refers to) |
| `compiler/` | MCC68K 4.3K's front end, code generator, assembler and linker as generated C |
| `lifter/` | The x86-to-C translator that generated `compiler/`, and `regenerate.py` to do it again |
| `tools/build.py` | Compiles the C and compares it with the ROM |
| `port/saturn/` | The Saturn port |
| `port/tools/c2host.py` | Translates the recovered C into C for other CPUs (used by the Saturn port) |
| `port/native/` | Hand-written C for the routines that are still assembly in the ROM |
| `port/sound/` | The game's GEMS sound driver in C |

## How the C is written

The C is ordinary C89 as MCC68K accepts it, written to produce the original
instructions: the original's types, statement order and expression shapes.
A few routines need a line of inline assembly for something C cannot express,
such as writing the status register. Routine names are inferred;
`names.json` maps them to the ROM labels.

Units group routines that the ROM's call forms suggest were compiled together
(the original file boundaries are not known). Each unit records its compiler
options, which vary from unit to unit.

## Credits

This work started from the Sonic Spinball disassembly hosted by Sonic Retro,
<https://github.com/sonicretro/spindisasm>. The routine labels used here
(`sub_D5B2E` and the like, and a few names such as `PlaySong`) come from it.

- Pietro Gagliardi (andlabs) made the original disassembly (2009-2010), with
  help from shobiz.
- WaferMouse made it build to an exact copy of the ROM with asm68k (2019),
  with help from Clownacy and Neo.
- drx cracked and named the SSC compression format the game's tiles use.
- Scarred Sun, Flamewing, Francis Gagné and MainMemory kept it in Sonic
  Retro's collection of Mega Drive disassemblies.

## License

Copyright 2026 jnmartin84. Licensed under Creative Commons
Attribution-NonCommercial-ShareAlike 4.0 International (CC BY-NC-SA 4.0):
you may use, change and share this work for noncommercial purposes, with
credit, under the same license. See [LICENSE](LICENSE) or
<https://creativecommons.org/licenses/by-nc-sa/4.0/>.

The license covers this project's own work. It grants no rights in Sonic
Spinball, which belongs to Sega, or in the Microtec compiler code that
`compiler/` is translated from. This project is not affiliated with Sega.

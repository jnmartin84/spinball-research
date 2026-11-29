# Saturn port

The Saturn port compiles the recovered Genesis game C for the big-endian SH-2.
`port/tools/c2host.py` adapts the original Microtec record layouts, expression
evaluation order and binary resource addresses at build time. Address-taken
locals use the real SH-2 stack. The original 1 MiB ROM supplies assets and
tables in expansion RAM. Hot assets and constant tables are copied once to
896 KiB of low work RAM, leaving 128 KiB for the native stack and its guard.
Its 68000 and Z80 instructions are never executed.

The source list is explicit in `direct/Makefile`. The routines that are still
assembly in the ROM are written by hand in `port/native/`.

It runs on a Saturn with a 1 MiB or 4 MiB RAM expansion cartridge. FM music
is played with the SCSP's own FM, so some songs sound noticeably different
from the Mega Drive's YM2612.

The required word access and startup order are documented in Sega's
[SCSP main-CPU interface](https://www.infochunk.com/saturn/segahtml_en/hard/scsp/hon/p03_10.htm)
and [sound-system startup](https://www.infochunk.com/saturn/segahtml_en/hard/scsp/hon/p01_20.htm).
The three-cycle waveform requirement and displacement scale are in Sega's
[SCSP FM synthesis instructions](https://www.infochunk.com/saturn/segahtml_en/hard/scsp/hon/p04_fm3.htm).

## Hardware bindings

- VDP2 draws native 8 by 8, 16-colour tiles with native pattern names, flips,
  palettes and scrolling. Four NBGs represent the low/high priorities of the
  two original planes. Resource writes update the affected native pattern
  names; dirty spans are transferred by SCU DMA at VBlank. Maps are rebuilt
  only when their layout changes. Only referenced background patterns occupy
  VDP2 CG memory; sprite attributes and resource tables remain in CPU RAM.
- The window/HUD uses native VDP2 map pages and a raster scroll split. NBG0/1's
  line-scroll path and NBG2/3's vertical reloads are handled separately.
  SCU timer 0 requests interrupts only at actual scroll transitions.
- VDP1 draws whole normal sprites in original link order, with priorities in
  its framebuffer. Changed textures reach VDP1 VRAM before plotting. Original sprite fetch
  limits and masks become clipping commands. There are no tile polygons or
  software sprite masks.
- SMPC reads the controllers. A/B/C retain the Genesis functions; L mirrors A
  and R mirrors C. Start retains the original start/pause behaviour.
- `port/sound/gems.c` is the GEMS 2.5 sound driver in C. SCSP slots
  0–23 implement its six four-operator FM voices, 24–27 play PSG waveforms,
  and 28 plays decoded PCM. Repeated PCM samples remain in sound RAM. A small
  real idle 68000 program keeps the sound CPU running; it performs no synthesis.
- `direct/gems_clock.c` advances C GEMS between FIFO refill boundaries while
  SCSP plays PCM. Its state is checked against the unchanged GEMS sample clock
  by `check_gems_clock.c`; discarded YM DAC data writes are the only omitted
  output. The FIFO, loop, end and voice-allocation state is preserved.
  Sequencer ticks follow physical Saturn VBlanks independently of missed game
  frames. CPU game work overlaps GPU plotting; resource writes wait for any
  pending presentation before changing its source data.

SCSP and YM2612 envelopes, modulation depths and LFO settings differ. The
translator uses native SCSP parameters and its nearest LFO rates.
SSG envelope requests are diagnosed. Raster column scrolling, 128-cell maps
and a partial horizontal window, shadow/highlight, interlace and 240-line
requests are diagnosed if encountered.

Register references: Sega's [SCSP manual](https://www.infochunk.com/saturn/segahtml_en/hard/scsp/hon/p04_11.htm),
[SCSP LFO table](https://www.infochunk.com/saturn/segahtml_en/hard/scsp/hon/p04_26.htm),
and [VDP2 VRAM access rules](https://www.infochunk.com/saturn/segahtml_en/hard/vdp2/hon/p03_34.htm).

## Build and disc images

From the repository root, with Yaul installed (`YAUL_INSTALL_ROOT`):

```sh
bash port/saturn/build.sh 'Sonic Spinball (USA).md'
python3 port/saturn/pack_ode.py build/port/saturn/direct/spinball.iso \
  build/port/saturn/ode --name spinball
```

`build.sh` writes `build/port/saturn/direct/spinball.cue` and `.iso`. To build
on another machine that has Yaul, set `SATURN_HOST` (and optionally
`SATURN_REMOTE_ROOT`, `SATURN_REMOTE_ENV`; see the script).

`pack_ode.py` makes a raw BIN/CUE for optical drive emulators: complete Mode
1/2352 sectors with EDC and P/Q ECC, checked against the ISO's user data. Use
both files together.

## Test builds

A second argument to `build.sh` selects a test build instead of `direct`:
`profile` holds Start briefly at frame 700 and works a flipper; `level1`,
`level2`, `level3` select a level through the game's own hidden level select;
`capture` freezes after game frame 1800; `bonus` enters the bonus stage and
freezes; `fm-native` plays one of the ROM's FM patches; `music2` plays the
options-menu song on its own. None of this is in the normal `direct` image.
Frame rate in these builds counts unpaused game frames against Saturn VBlanks.

`check_gems_clock.c` checks `direct/gems_clock.c` against the GEMS driver's
own sample clock on the host:

```sh
cc -O2 -Iport/sound -Iport/saturn/direct port/saturn/check_gems_clock.c \
  port/saturn/direct/gems_clock.c port/sound/gems.c -o build/check-gems-clock
build/check-gems-clock
```

# The compiler

Sonic Spinball's C was compiled with Microtec Research's MCC68K. These are the
four programs of MCC68K 4.3K, translated from their x86 DOS executables to
portable C by [`../lifter`](../lifter):

| Folder | Program | |
|---|---|---|
| `cfe/` | CFE68K | C front end |
| `cbe/` | CBE68K | code generator |
| `asm/` | ASM68K 6.9C | assembler |
| `lnk/` | LNK68K 6.9C | linker |

Each folder holds the generated C (`program.c` and the `page_*.inc` files it
includes, one per 64 KiB of code), the runtime they share (`runtime.h`,
`unix_runtime.c`: memory, DOS and DOS-extender services), and `image.bin`, the
program's memory image as loaded, which the translation runs on. Every
reachable x86 instruction became C; there is no emulator or instruction
decoder at run time.

## Where it came from

The distribution is on the Internet Archive:
<https://archive.org/details/mri-mcc-68-k-v-4-3-k> (`MRI_MCC68K_V4_3K.zip`).
Microtec's manuals are there too:
[user's guide](https://archive.org/details/mcc-68-k-users-guide),
[reference manual](https://archive.org/details/mcc-68-k-reference-manual).

## How it differs from 4.3K

The game was built by a revision between 4.3D (1993, also archived:
<https://archive.org/details/prog21-29>) and 4.3K. That revision is not known to
survive; these changes reproduce what the ROM shows of it.

Back end (`cbe/`):

- Two bytes of CBE68K.EXE (file offsets 0x9882D and 0x6F1B6, image addresses
  0x67699 and 0x36022) are changed. The first restores 4.3D's unrestricted
  rule for `ADD/SUB (SP)+` stack adjustments; the second turns off a shortcut
  in the stack-cleanup pass that drops a cleanup before a branch to the
  function's exit.
- `hooks/selfmove_hook.h`: a final-pass rule deletes `MOVE Dn,Dn`, which 4.3K
  and 4.3D leave and the ROM never contains.
- `hooks/bittest_hook.h`: a byte in memory is loaded into a register before
  `BTST` unless it is volatile.

Front end (`cfe/`):

- `hooks/notemp_hook.h`: a compound assignment whose target contains an
  assignment evaluates the target's address once, without a temporary.

Each hook runs at one instruction address of the translated program; the
headers explain the rules in detail. The assembler and linker are unchanged.

## Building and running

`make` builds `../build/compiler/{cfe,cbe,asm,lnk}` and copies each image
beside its program (`tools/build.py` does this for you). Each program takes

    PROGRAM --image FILE.image --root DIR -- ARGUMENTS...

and runs in DIR, where its DOS paths resolve (drive letters are ignored).
`tools/build.py` shows the exact command lines.

## Regenerating

With Python 3, Capstone (`pip install capstone`) and the archived zip:

    python3 lifter/regenerate.py MRI_MCC68K_V4_3K.zip
    git status compiler/        # no changes

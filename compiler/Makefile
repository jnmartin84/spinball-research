# Builds the four compiler programs from their generated C into ../build/compiler.
# Each runs from its memory image (--image), which is copied beside it.
CC ?= cc
CFLAGS = -std=c99 -pedantic-errors -O0
OUT ?= ../build/compiler

all: $(OUT)/cfe $(OUT)/cbe $(OUT)/asm $(OUT)/lnk

$(OUT)/cfe: cfe/program.c cfe/*.inc cfe/runtime.h cfe/unix_runtime.c hooks/notemp_hook.h
	@mkdir -p $(OUT)
	$(CC) $(CFLAGS) -Ihooks '-DX86_HOOK_HEADER="notemp_hook.h"' cfe/program.c -lm -o $@
	cp cfe/image.bin $(OUT)/cfe.image

$(OUT)/cbe: cbe/program.c cbe/*.inc cbe/runtime.h cbe/unix_runtime.c hooks/unified_backend_hooks.h hooks/selfmove_hook.h hooks/bittest_hook.h
	@mkdir -p $(OUT)
	$(CC) $(CFLAGS) -Ihooks '-DX86_HOOK_HEADER="unified_backend_hooks.h"' cbe/program.c -lm -o $@
	cp cbe/image.bin $(OUT)/cbe.image

$(OUT)/asm: asm/program.c asm/*.inc asm/runtime.h asm/unix_runtime.c
	@mkdir -p $(OUT)
	$(CC) $(CFLAGS) asm/program.c -lm -o $@
	cp asm/image.bin $(OUT)/asm.image

$(OUT)/lnk: lnk/program.c lnk/*.inc lnk/runtime.h lnk/unix_runtime.c
	@mkdir -p $(OUT)
	$(CC) $(CFLAGS) lnk/program.c -lm -o $@
	cp lnk/image.bin $(OUT)/lnk.image

clean:
	rm -f $(OUT)/cfe $(OUT)/cbe $(OUT)/asm $(OUT)/lnk $(OUT)/*.image

.PHONY: all clean

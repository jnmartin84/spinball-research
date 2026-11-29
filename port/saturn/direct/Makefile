THIS_ROOT := $(shell dirname $(realpath $(lastword $(MAKEFILE_LIST))))
SH_PROGRAM := spinball
include $(YAUL_INSTALL_ROOT)/share/build.pre.mk
PORT := $(THIS_ROOT)/../..
GEN := $(PORT)/../build/port/saturn/gen
NATIVE := $(filter-out $(PORT)/native/boot.c $(PORT)/native/input.c $(PORT)/native/interrupts.c,$(wildcard $(PORT)/native/*.c))
SH_SRCS := $(wildcard $(THIS_ROOT)/*.c) $(NATIVE) $(filter-out $(GEN)/native_stubs.c,$(wildcard $(GEN)/*.c)) $(PORT)/sound/gems.c
# The build-time ABI adapter reads recovered/ as its only game source. This
# target uses its own native stack, data access and Saturn hardware bindings.
SH_CFLAGS += -std=gnu11 -O2 -g -fwrapv -fno-strict-aliasing \
    -Wno-unused-variable -Wno-unused-label -Wno-unused-value -Wno-parentheses \
    -Wno-shadow -Wno-bad-function-cast -Wno-duplicated-branches \
    -I$(THIS_ROOT) -I$(PORT)/runtime -I$(PORT)/sound -I$(PORT)/native -I$(GEN) \
    -DSB_ROM_EXTERNAL -DSB_ROM_STORAGE_SIZE=0x100000 $(EXTRA_CFLAGS)
SH_LDFLAGS += -Wl,--wrap=exit,--wrap=abort
IP_VERSION := V0.002
IP_RELEASE_DATE := 20261115
IP_AREAS := JTUBKAEL
IP_PERIPHERALS := JAMKST
IP_TITLE := Sonic Spinball Native
IP_MASTER_STACK_ADDR := 0x00300000
IP_SLAVE_STACK_ADDR := 0x06001E00
IP_1ST_READ_ADDR := 0x06004000
IP_1ST_READ_SIZE := 0
include $(YAUL_INSTALL_ROOT)/share/build.post.iso-cue.mk

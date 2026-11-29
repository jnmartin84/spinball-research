/* The Z80 sound CPU (floooh z80.h) and its view of the Mega Drive bus. */
#ifndef SB_Z80_H
#define SB_Z80_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern uint8_t z80_ram[0x2000];

void z80_machine_reset(void);

/* Let master clocks pass: runs the Z80 (unless held) and the sound chips. */
void z80_run(int master_clocks);

void z80_set_interrupt(bool asserted);

/* 68000 side of the Z80 area (0xA00000-0xA0FFFF) and its control lines. */
uint8_t z80_area_read8(uint32_t address);
void z80_area_write8(uint32_t address, uint8_t value);
void z80_write_bus_request(bool request);
void z80_write_reset(bool release);
bool z80_bus_granted(void);

/* Bus lines and bank register, for snapshots. */
typedef struct Z80Lines {
    bool bus_requested;
    bool reset_held;
    uint32_t bank;
} Z80Lines;
Z80Lines z80_lines(void);
void z80_set_lines(Z80Lines lines);

/* The whole Z80 side (RAM, CPU, lines), for save states. */
size_t z80_state_size(void);
void z80_state_save(void *state);
void z80_state_load(const void *state);

/* What happens on the Z80 side, for hosts that watch it. */
typedef enum Z80Event {
    Z80_EVENT_68K_WRITE,        /* the 68000 wrote Z80 RAM: address, value */
    Z80_EVENT_BUS,              /* value 1: bus requested */
    Z80_EVENT_RESET,            /* value 1: reset released */
    Z80_EVENT_INTERRUPT,        /* value 1: asserted */
    Z80_EVENT_TIME,             /* address: master clocks about to pass */
    Z80_EVENT_CHIP_WRITE,       /* the Z80 wrote 0x4000-0x4003 or 0x7F11 */
    Z80_EVENT_FETCH             /* the Z80 is about to run a watched instruction */
} Z80Event;

extern void (*z80_observer)(Z80Event event, uint32_t address, uint8_t value);

/* Report Z80_EVENT_FETCH whenever the Z80 fetches the opcode at address. */
void z80_watch(uint16_t address);

#endif

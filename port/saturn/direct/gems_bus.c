/* Saturn binding of the shared C GEMS FIFO interface. The sequencer is
 * port/sound/gems.c; no Z80 instructions execute here. */
#include "sb_z80.h"

#include <string.h>

#include "gems.h"
#include "gems_clock.h"
#include "sb_audio.h"
#include "sb_mem.h"

uint8_t z80_ram[0x2000];

static GemsDriver driver;
static bool bus_requested;
static bool reset_held;
static bool start_pending;  /* reset released; the driver starts when it gets to run */
static uint32_t bank;       /* 68000 address bits 15-23 of the Z80's 0x8000 window */

static void write_fm(void *context, int chip_bank, uint8_t reg, uint8_t value)
{
    (void)context;
    if (chip_bank == 0 && reg == 0x2a) return; /* PCM is on SCSP slot 28. */
    audio_ym_write((uint8_t)(chip_bank * 2), reg);
    audio_ym_write((uint8_t)(chip_bank * 2 + 1), value);
}

static void write_psg(void *context, uint8_t value)
{
    (void)context;
    audio_psg_write(value);
}

static uint8_t read_68k(void *context, uint32_t address)
{
    (void)context;
    return sb_read8(address);
}

static void sample_start(void *context, const GemsSample *sample)
{
    (void)context;
    audio_sample_start(sample->address, sample->length, sample->loop_length, sample->looped, sample->four_bit,
                       sample->period);
}

static void sample_stop(void *context)
{
    (void)context;
    audio_sample_stop();
}

static const GemsHost host = { write_fm, write_psg, read_68k, NULL, NULL, sample_start, sample_stop };

static bool z80_free(void)
{
    return !bus_requested && !reset_held;
}

static void run_driver(void)
{
    if (!z80_free()) {
        return;
    }
    if (start_pending) {
        start_pending = false;
        gems_start(&driver, &host);
    }
    gems_run(&driver, &host, z80_ram);
}

void z80_machine_reset(void)
{
    memset(z80_ram, 0, sizeof(z80_ram));
    memset(&driver, 0, sizeof(driver));
    bus_requested = false;
    reset_held = true;
    start_pending = false;
    bank = 0;
}

void z80_run(int master_clocks)
{
    if (start_pending) run_driver();
    /* SCSP plays PCM itself. Advance GEMS state once per frame; its own
     * DAC loop maintains FIFO/end/loop semantics without a chip clock. */
    sat_gems_advance(&driver, &host, (uint32_t)master_clocks);
}

void z80_set_interrupt(bool asserted)
{
    if (asserted && !reset_held && !start_pending) {
        gems_tick(&driver);
        run_driver();
    }
}

uint8_t z80_area_read8(uint32_t address)
{
    address &= 0xffff;
    if (address < 0x4000) {
        return z80_ram[address & 0x1fff];
    }
    if (address < 0x6000) {
        return audio_ym_read((uint8_t)address);
    }
    return 0xff;
}

void z80_area_write8(uint32_t address, uint8_t value)
{
    address &= 0xffff;
    if (address < 0x4000) {
        z80_ram[address & 0x1fff] = value;
    } else if (address < 0x6000) {
        audio_ym_write((uint8_t)address, value);
    } else if (address < 0x6100) {
        bank = ((bank >> 1) | ((uint32_t)(value & 1) << 8)) & 0x1ff;
    } else if (address == 0x7f11) {
        audio_psg_write(value);
    }
}

void z80_write_bus_request(bool request)
{
    bus_requested = request;
    if (!request) {
        run_driver();
    }
}

void z80_write_reset(bool release)
{
    if (!release) {
        if (!reset_held) {
            audio_ym_reset();
        }
        reset_held = true;
        start_pending = false;
        gems_stop(&driver);
    } else {
        if (reset_held) {
            start_pending = true;
        }
        reset_held = false;
    }
}

bool z80_bus_granted(void)
{
    return bus_requested || reset_held;
}

Z80Lines z80_lines(void)
{
    Z80Lines lines = { bus_requested, reset_held, bank };

    return lines;
}

void z80_set_lines(Z80Lines lines)
{
    bus_requested = lines.bus_requested;
    reset_held = lines.reset_held;
    bank = lines.bank;
}

/* Everything above, for save states. */
typedef struct BusState {
    uint8_t ram[0x2000];
    GemsDriver driver;
    bool bus_requested;
    bool reset_held;
    bool start_pending;
    uint32_t bank;
} BusState;

size_t z80_state_size(void)
{
    return sizeof(BusState);
}

void z80_state_save(void *state)
{
    BusState *out = state;

    memcpy(out->ram, z80_ram, sizeof(z80_ram));
    out->driver = driver;
    out->bus_requested = bus_requested;
    out->reset_held = reset_held;
    out->start_pending = start_pending;
    out->bank = bank;
}

void z80_state_load(const void *state)
{
    const BusState *in = state;

    memcpy(z80_ram, in->ram, sizeof(z80_ram));
    driver = in->driver;
    bus_requested = in->bus_requested;
    reset_held = in->reset_held;
    start_pending = in->start_pending;
    bank = in->bank;
}

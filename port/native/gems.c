/* The 68000 side of the GEMS 2.8 sound system (original 0xF5FA6-0xF62B7).
 *
 * The Z80 runs the GEMS driver. The 68000 talks to it through a 64-byte
 * command ring in Z80 RAM: bytes go to 0x1B40 + index, and the index at
 * 0x0036 is advanced after every byte. A command starts with 0xFF and its
 * number, followed by its parameters' low bytes.
 */
#include "sb_native.h"

#define GEMS_DRIVER 0x0a882au       /* Z80 program in ROM */
#define GEMS_PATCHES 0x0aa0b0u      /* first byte after the program */
#define GEMS_ENVELOPES 0x0ab4abu
#define GEMS_SEQUENCES 0x0ab502u
#define GEMS_SAMPLES 0x0b39ddu

#define QUEUE_INDEX (Z80_RAM + 0x0036u)
#define QUEUE (Z80_RAM + 0x1b40u)
#define DMA_REQUEST (Z80_RAM + 0x1b20u)
#define DMA_BUSY (Z80_RAM + 0x1b21u)
#define CHANNEL_STATE (Z80_RAM + 0x1b22u)

extern void sb_StopZ80AndWait(void);
extern void sb_TurnOffZ80BusReq(void);

enum {
    GEMS_PITCH_BEND = 0,
    GEMS_PITCH_BEND_ALL = 1,
    GEMS_SET_TEMPO = 2,
    GEMS_PAUSE_ALL_ARG = 5,
    GEMS_COMMAND_6 = 6,
    GEMS_RETRIGGER_ENVELOPE = 7,
    GEMS_PAUSE_ALL = 12,
    GEMS_RESUME_ALL = 13,
    GEMS_SUSTAIN = 14,
    GEMS_START_SONG = 16,
    GEMS_STOP_SONG = 18,
    GEMS_COMMAND_20 = 20,
    GEMS_STOP_ALL = 22,
    GEMS_COMMAND_23 = 23,
    GEMS_COMMAND_26 = 26,
    GEMS_COMMAND_27 = 27,
    GEMS_COMMAND_28 = 28,
    GEMS_COMMAND_29 = 29,
    GEMS_COMMAND_30 = 30
};

/* GEMS_stdstartup: block interrupts, take the Z80 bus, read the ring index. */
static uint8_t queue_open(void)
{
    sb_push_sr_or(0x0700);
    sb_StopZ80AndWait();
    return sb_read8(QUEUE_INDEX);
}

/* GEMS_stdwrite */
static uint8_t queue_byte(uint8_t index, uint8_t value)
{
    sb_write8(QUEUE + index, value);
    index = (uint8_t)((index + 1) & 0x3f);
    sb_write8(QUEUE_INDEX, index);
    return index;
}

/* GEMS_stdcmdwrite */
static uint8_t queue_command(uint8_t index, uint8_t command)
{
    sb_write8(QUEUE + index, 0xff);
    index = (uint8_t)((index + 1) & 0x3f);
    return queue_byte(index, command);
}

/* GEMS_stdcleanup */
static void queue_close(void)
{
    sb_write16(Z80_BUS_REQUEST, 0x0000);
    sb_pop_sr();
}

static void send_command(uint8_t command, int parameters, const int32_t *values)
{
    uint8_t index = queue_open();
    int i;

    index = queue_command(index, command);
    for (i = 0; i < parameters; i++) {
        index = queue_byte(index, (uint8_t)values[i]);
    }
    queue_close();
}

/* GEMS_putcbyte / GEMS_putptr (used by InitGEMS) */
static void send_byte(uint8_t value)
{
    uint8_t index = queue_open();

    queue_byte(index, value);
    queue_close();
}

static void send_pointer(uint32_t address)
{
    uint8_t index = queue_open();

    index = queue_byte(index, (uint8_t)address);
    index = queue_byte(index, (uint8_t)(address >> 8));
    queue_byte(index, (uint8_t)(address >> 16));
    queue_close();
}

/* 0xF601C: copy the driver into Z80 RAM and clear the rest. */
static void load_sound_driver(void)
{
    uint32_t source;
    uint32_t destination = Z80_RAM;

    sb_push_sr_or(0x0700);
    sb_write16(Z80_RESET, 0x0100);
    sb_StopZ80AndWait();
    for (source = GEMS_DRIVER; source < GEMS_PATCHES; source++) {
        sb_write8(destination++, sb_read8(source));
    }
    while (destination < Z80_RAM + 0x2000u) {
        sb_write8(destination++, 0);
    }
    sb_pop_sr();
}

/* 0xF6060: pulse the Z80 reset with the bus released. */
static void restart_z80(void)
{
    sb_push_sr_or(0x0700);
    sb_write16(Z80_RESET, 0x0000);
    sb_write16(Z80_BUS_REQUEST, 0x0000);
    sb_write16(Z80_RESET, 0x0100);
    sb_pop_sr();
}

void sb_InitGEMS(void)
{
    load_sound_driver();
    restart_z80();
    send_byte(0xff);
    send_byte(0x0b);
    send_pointer(GEMS_PATCHES);
    send_pointer(GEMS_ENVELOPES);
    send_pointer(GEMS_SEQUENCES);
    send_pointer(GEMS_SAMPLES);
}

/* 0xF5FA6: before a DMA, ask the driver to stop reading the ROM, waiting
 * while it reports a read in progress. */
void sb_GEMSBeginDMA(void)
{
    sb_push_sr_or(0x0700);
    for (;;) {
        uint8_t busy;

        sb_StopZ80AndWait();
        sb_write8(DMA_REQUEST, 1);
        busy = sb_read8(DMA_BUSY);
        sb_write16(Z80_BUS_REQUEST, 0x0000);
        if (!busy) {
            break;
        }
        sb_wait_lines(1); /* the original's short delay loop; lets the Z80 run */
    }
    sb_pop_sr();
}

void sb_GEMSStartSong(uint32_t song_slot)
{
    const int16_t song = (int16_t)song_slot;

    int32_t values[1] = { song };

    send_command(GEMS_START_SONG, 1, values);
}

void sb_GEMSStopSong(uint32_t song_slot)
{
    const int16_t song = (int16_t)song_slot;

    int32_t values[1] = { song };

    send_command(GEMS_STOP_SONG, 1, values);
}

void sb_GEMSPauseAll(void)
{
    send_command(GEMS_PAUSE_ALL, 0, NULL);
}

void sb_GEMSResumeAll(void)
{
    send_command(GEMS_RESUME_ALL, 0, NULL);
}

void sb_GEMSStopAll(void)
{
    send_command(GEMS_STOP_ALL, 0, NULL);
}

/* 0xF628C: command 30 with song, channel, and a 16-bit value sent low byte first. */
void sb_GEMSSetSongPitch(uint32_t song_slot, uint32_t channel_slot, uint32_t pitch_slot)
{
    const int16_t song = (int16_t)song_slot;
    const int16_t channel = (int16_t)channel_slot;
    const uint16_t pitch = (uint16_t)pitch_slot;

    int32_t values[4] = { song, channel, pitch, (int16_t)pitch >> 8 };

    send_command(GEMS_COMMAND_30, 4, values);
}

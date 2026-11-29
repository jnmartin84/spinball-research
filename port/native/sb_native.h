/* Shared declarations for the hand-written native routines that replace the
 * original assembly. Each routine keeps the original's effects on RAM and
 * hardware ports. */
#ifndef SB_NATIVE_H
#define SB_NATIVE_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#include "native_protos.h"
#include "sb_gen.h"

/* Hardware ports, as the original code addresses them. */
#define VDP_DATA 0xc00000u
#define VDP_CONTROL 0xc00004u
#define PSG_PORT 0xc00011u
#define Z80_RAM 0xa00000u
#define Z80_BUS_REQUEST 0xa11100u
#define Z80_RESET 0xa11200u
#define VERSION_REGISTER 0xa10001u
#define PAD1_DATA 0xa10003u
#define PAD2_DATA 0xa10005u

/* Tables of addresses -> functions for calls through pointers. */
extern const SbFunction sb_translated_functions[];
extern const unsigned sb_translated_functions_count;
extern const SbFunction sb_native_called_functions[];
extern const unsigned sb_native_called_functions_count;
extern const SbFunction sb_native_extra_functions[];
extern const unsigned sb_native_extra_functions_count;
const char *sb_function_name(uint32_t address);

/* Runtime services (sb_game.c). */
uint16_t sb_get_sr(void);
void sb_wait_lines(int lines);
uint32_t sb_divu_w(uint32_t dividend, uint16_t divisor);
void sb_cpu_exception(const char *name, uint32_t vector);
void sb_vertical_interrupt(void);
void sb_horizontal_interrupt(void);
void sb_boot(void);

/* VDP command words: address bits 0-13 go in the first word, 14-15 in the second. */
static inline uint32_t vdp_command(uint32_t address, uint32_t code)
{
    return ((code & 3u) << 30) | ((address & 0x3fffu) << 16) | ((code & 0x3cu) << 2) | ((address >> 14) & 3u);
}

#define VDP_VRAM_WRITE 0x01u
#define VDP_CRAM_WRITE 0x03u
#define VDP_VSRAM_WRITE 0x05u
#define VDP_VRAM_READ 0x00u
#define VDP_CRAM_READ 0x08u
#define VDP_VSRAM_READ 0x04u

static inline void vdp_set_address(uint32_t address, uint32_t code)
{
    sb_write32(VDP_CONTROL, vdp_command(address, code));
}

static inline void vdp_set_register(int index, uint8_t value)
{
    sb_write16(VDP_CONTROL, (uint16_t)(0x8000u | ((unsigned)index << 8) | value));
}

/* Register-interface helpers shared by several routines (original names). */
uint16_t VRAMReadOne(uint16_t address);
void VRAMWriteOne(uint16_t address, uint16_t value);
uint16_t VSRAMRead(uint16_t address);
void VSRAMWriteOne(uint16_t address, uint16_t value);
uint16_t CRAMReadOne(uint16_t address);
void CRAMWriteOne(uint16_t address, uint16_t value);
uint32_t ReadJoypads(void);

/* Routines reached only from other native code or through pointers. */
void sb_GetJoypadState(void);
void sb_UploadSpriteTable(void);
void sb_CycleColours3To10(void);
void sb_CycleColours8To10(void);
void sb_CycleColours36To45(void);
void sb_SendQueuedVDPCommands(void);
void sb_InitGEMS(void);
void sb_GEMSBeginDMA(void);
uint32_t sb_ReadJoypadsMasked(uint32_t mask);
uint32_t sb_GetScrollTransferSizes(void);

#endif

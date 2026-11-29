/* Saturn ABI for the original game's binary data. The recovered game C
 * keeps its ROM record format. RAM loads/stores are native big-endian
 * accesses; there is no simulated CPU, scanline scheduler or write log. */
#ifndef SB_MEM_H
#define SB_MEM_H
#include <stdint.h>
#include <stddef.h>
#define SB_ROM_WINDOW 0x400000u
#define SB_HOT_ROM_SIZE 0xe0000u
#define SB_HOT_ROM ((uint8_t *)0x00200000)
extern uint16_t *sb_rom;
extern uint16_t sb_ram[32768];
typedef uint32_t SatWord32 __attribute__((aligned(2), may_alias));
uint8_t sb_hw_read8(uint32_t a);
uint16_t sb_hw_read16(uint32_t a);
void sb_hw_write8(uint32_t a, uint8_t v);
void sb_hw_write16(uint32_t a, uint16_t v);
void sat_data_long(uint32_t v);
void sb_poll(uint32_t a);
static inline uint8_t sb_read8(uint32_t a) {
    if (a >= 0xe00000u && a < 0x1000000u) return ((uint8_t *)sb_ram)[a & 65535];
    if (a < SB_HOT_ROM_SIZE) return SB_HOT_ROM[a];
    if (a < 0x100000u) return ((uint8_t *)sb_rom)[a];
    if ((a >= 0x200000u && a < 0x300000u) || a >= 0x6000000u) return *(uint8_t *)(uintptr_t)a;
    if (a < SB_ROM_WINDOW) return 255;
    return sb_hw_read8(a);
}
static inline uint16_t sb_read16(uint32_t a) {
    if (a >= 0xe00000u && a < 0x1000000u) return sb_ram[(a & 65535) >> 1];
    if (a < SB_HOT_ROM_SIZE) return ((uint16_t *)SB_HOT_ROM)[a >> 1];
    if (a < 0x100000u) return sb_rom[a >> 1];
    if ((a >= 0x200000u && a < 0x300000u) || a >= 0x6000000u) return *(uint16_t *)(uintptr_t)a;
    if (a < SB_ROM_WINDOW) return 65535;
    return sb_hw_read16(a);
}
static inline uint32_t sb_read32(uint32_t a) {
    if (a >= 0xe00000u && a < 0x1000000u) return *(SatWord32 *)((uint8_t *)sb_ram + (a & 65535));
    if (a <= SB_HOT_ROM_SIZE - 4) return *(SatWord32 *)(SB_HOT_ROM + a);
    if (a < 0x100000u) return *(SatWord32 *)((uint8_t *)sb_rom + a);
    if ((a >= 0x200000u && a < 0x300000u) || a >= 0x6000000u) return *(SatWord32 *)(uintptr_t)a;
    return ((uint32_t)sb_read16(a) << 16) | sb_read16(a + 2);
}
static inline void sb_write8(uint32_t a, uint8_t v) {
    if (a >= 0xe00000u && a < 0x1000000u) { ((uint8_t *)sb_ram)[a & 65535] = v; return; }
    if ((a >= 0x200000u && a < 0x300000u) || a >= 0x6000000u) { *(uint8_t *)(uintptr_t)a = v; return; }
    if (a >= SB_ROM_WINDOW) sb_hw_write8(a, v);
}
static inline void sb_write16(uint32_t a, uint16_t v) {
    if (a >= 0xe00000u && a < 0x1000000u) { sb_ram[(a & 65535) >> 1] = v; return; }
    if ((a >= 0x200000u && a < 0x300000u) || a >= 0x6000000u) { *(uint16_t *)(uintptr_t)a = v; return; }
    if (a >= SB_ROM_WINDOW) sb_hw_write16(a, v);
}
static inline void sb_write32(uint32_t a, uint32_t v) {
    if (a >= 0xe00000u && a < 0x1000000u) { *(SatWord32 *)((uint8_t *)sb_ram + (a & 65535)) = v; return; }
    if ((a >= 0x200000u && a < 0x300000u) || a >= 0x6000000u) { *(SatWord32 *)(uintptr_t)a = v; return; }
    if (a == 0xc00000u || a == 0xc00002u) { sat_data_long(v); return; }
    sb_write16(a, v >> 16); sb_write16(a + 2, v);
}
static inline uint8_t sb_read8_volatile(uint32_t a) { __asm__ volatile("" ::: "memory"); return sb_read8(a); }
static inline uint16_t sb_read16_volatile(uint32_t a) { __asm__ volatile("" ::: "memory"); return sb_read16(a); }
static inline uint32_t sb_read32_volatile(uint32_t a) { __asm__ volatile("" ::: "memory"); return sb_read32(a); }
static inline uint8_t sb_poll8(uint32_t a) { sb_poll(a); return sb_read8(a); }
static inline uint16_t sb_poll16(uint32_t a) { sb_poll(a); return sb_read16(a); }
static inline uint32_t sb_poll32(uint32_t a) { sb_poll(a); return sb_read32(a); }
#define M_U8(a) sb_read8(a)
#define M_S8(a) ((int8_t)sb_read8(a))
#define M_U16(a) sb_read16(a)
#define M_S16(a) ((int16_t)sb_read16(a))
#define M_U32(a) sb_read32(a)
#define M_S32(a) ((int32_t)sb_read32(a))
#define MV_U8(a) sb_read8_volatile(a)
#define MV_S8(a) ((int8_t)sb_read8_volatile(a))
#define MV_U16(a) sb_read16_volatile(a)
#define MV_S16(a) ((int16_t)sb_read16_volatile(a))
#define MV_U32(a) sb_read32_volatile(a)
#define MV_S32(a) ((int32_t)sb_read32_volatile(a))
#define MP_U8(a) sb_poll8(a)
#define MP_S8(a) ((int8_t)sb_poll8(a))
#define MP_U16(a) sb_poll16(a)
#define MP_S16(a) ((int16_t)sb_poll16(a))
#define MP_U32(a) sb_poll32(a)
#define MP_S32(a) ((int32_t)sb_poll32(a))
#define M_W8(a,v) sb_write8(a,v)
#define M_W16(a,v) sb_write16(a,v)
#define M_W32(a,v) sb_write32(a,v)
#endif

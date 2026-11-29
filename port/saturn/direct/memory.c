#include <yaul.h>
#include <string.h>
#include "direct.h"
#include "sb_memory.h"
#include "sb_mem.h"


uint16_t *sb_rom;
uint16_t sb_ram[0x10000 / 2];
uint64_t sb_memory_changes;
uint32_t sb_rom_size;

bool sb_load_rom(const char *path)
{
    cdfs_filelist_t files;
    /* The disc root has six files. Avoid Yaul's default 4096-entry
     * allocation (112 KiB), especially with DMA buffers in high RAM. */
    cdfs_filelist_entry_t entries[16];
    unsigned i;
    dram_cart_init();
    sat_debug.cart_bytes = dram_cart_size_get();
    if (sat_debug.cart_bytes < 0x100000) return false;
    /* libyaul selects the last mirror of bank 0 on a 1 MiB cartridge,
     * making its two 512 KiB chips contiguous at this pointer. */
    sb_rom = dram_cart_area_get();
    cdfs_config_default_set();
    cdfs_filelist_init(&files, entries, 16);
    cdfs_filelist_root_read(&files);
    for (i = 0; i < (unsigned)files.entries_count; i++) {
        if (strcmp(files.entries[i].name, path) != 0) continue;
        if (files.entries[i].size != 0x100000) return false;
        if (cd_block_sectors_read(files.entries[i].starting_fad, sb_rom, files.entries[i].size) != 0) return false;
        sb_rom_size = files.entries[i].size;
        if (sb_rom[0x100 / 2] != 0x5345 || sb_rom[0x102 / 2] != 0x4741) return false;
        /* Assets, collision maps and the hot constant tables fit in low
         * work RAM. Keep the full ROM in the cart and 128 KiB for the real
         * SH-2 stack. Expansion-bus latency must not dominate game logic. */
        memcpy(SB_HOT_ROM,sb_rom,SB_HOT_ROM_SIZE);
        memset(SB_HOT_ROM + SB_HOT_ROM_SIZE,0xa5,4096);
        return true;
    }
    return false;
}
void sb_clear_ram(void) { memset(sb_ram, 0, sizeof(sb_ram)); }

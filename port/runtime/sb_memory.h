#ifndef SB_MEMORY_H
#define SB_MEMORY_H

#include <stdbool.h>
#include <stdint.h>

extern uint32_t sb_rom_size;

/* Loads the user's own ROM file into the 68000 ROM window. */
bool sb_load_rom(const char *path);
void sb_clear_ram(void);

#endif

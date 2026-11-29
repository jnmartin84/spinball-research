#ifndef PALETTE_EFFECT_CONTROLLER_H
#define PALETTE_EFFECT_CONTROLLER_H
#include "palette_effect_reset.h"
#include "palettes.h"

extern short current_level;
extern short camera_y;
void RequestPaletteUpload(short slot);

/* Word aliases are inferred; timer/phase roles vary with the level. */
#define timer_a palette_effect_state_00
#define timer_b palette_effect_state_01
#define timer_c palette_effect_state_02
#define timer_d palette_effect_state_03
#define timer_e palette_effect_state_04
#define timer_f palette_effect_state_05
#define timer_g palette_effect_state_06
#define timer_h palette_effect_state_07
#define phase_a palette_effect_state_08
#define phase_b palette_effect_state_09
#define phase_c palette_effect_state_10
#define phase_d palette_effect_state_11
#define phase_e palette_effect_state_12
#define phase_f palette_effect_state_13
#define phase_g palette_effect_state_14
#define phase_h palette_effect_state_15
#define bank_a palette_effect_state_16
#define bank_b palette_effect_state_17
#define saved_color_a palette_effect_state_18
#define saved_color_b palette_effect_state_19

/* Inferred word views of the first two active palettes. */

extern const unsigned short lava_pal1_colour12_cycle[];
extern const unsigned short lava_pal1_colour13_cycle[];
extern const unsigned short lava_pal1_colour14_cycle[];
extern const unsigned short lava_pal1_colour15_cycle[];
extern const unsigned short showdown_pal1_colour8_cycle[];
extern const unsigned short showdown_pal1_colour9_cycle[];
extern const unsigned short showdown_pal1_colour12_cycle[];
extern const unsigned short showdown_pal1_colour13_cycle[];
extern const unsigned short showdown_pal1_colour14_cycle[];
extern const unsigned short showdown_pal1_colour15_cycle[];
extern const unsigned short showdown_pal1_colour2_cycle[];
extern const unsigned short showdown_pal1_colour3_cycle[];

#define CYCLE_WORD(table, index) (*(const unsigned short *) \
    ((const unsigned char *)(table) + (short)((index) * 2)))

#endif

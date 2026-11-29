#include "credits.h"
#include "palettes.h"

extern volatile short controller_buttons;
extern unsigned short previous_controller_buttons;
extern volatile unsigned char raw_controller_input;
extern unsigned char skip_sprite_effects;
extern unsigned short vblank_flags;
extern short current_level;
extern short camera_x;
extern short camera_y;
extern unsigned char alternate_tile_base[];
extern unsigned char high_score_sprite_definition[];
extern void ResetDisplay(void);
extern void LoadSSCCompressedTiles(const void *source, short tile);
extern long SpawnSprite(void *description, short x, short y, short depth,
                      unsigned long flags);
extern void DrawHighScoreTable(void);
extern void WaitForFF0000(void);

long ShowHighScoreScreen(void)
{
    short timer;
    register volatile unsigned short *control;
    register volatile unsigned short *c_hand;
    volatile unsigned short *controls;

    controls = (volatile unsigned short *)&controller_buttons;
    skip_sprite_effects = 1;
    StopAllSound();
    control = &vdp_control;
    vblank_flags = 0;
    ResetDisplay();
    *control = 0x9200;
    current_level = 4;
    LoadSSCCompressedTiles(alternate_tile_base, 0);
    camera_x = 0;
    camera_y = 0;
    SpawnSprite(high_score_sprite_definition, 160, 34, 0, 0);
    SetupTextPage(5);
    PlayMusic(2);
    DrawHighScoreTable();
    timer = 0;
    do {
        c_hand = control;
        control = c_hand;
    } while (0);
    while (++timer <= 400) {
        previous_controller_buttons = *controls;
        *controls = raw_controller_input;
        *(volatile signed char *)&controller_buttons =
            (((volatile signed char *)controls)[1]
             ^ (signed char)previous_controller_buttons)
            & ((volatile signed char *)controls)[1];
        if (*controls & 0xf0) {
            break;
        }
        WaitForFF0000();
    }
    WaitForPageText(1);
    StopAllSound();
    skip_sprite_effects = 0;
    if (*controls & 0x80) {
        return 1;
    }
    return 0;
}

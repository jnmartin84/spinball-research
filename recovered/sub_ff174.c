#include "credits.h"
#include "palettes.h"

extern unsigned short vblank_flags;
extern short current_level;
extern short camera_x;
extern short camera_y;
extern unsigned char alternate_tile_base[];
extern void ResetDisplay(void);
extern void LoadSSCCompressedTiles(const void *source, short tile);
extern long SpawnSprite(void *description, short x, short y, short depth,
                      unsigned long flags);

void SetupCreditsScreen(void)
{
    volatile unsigned short *control;

    StopAllSound();
    control = &vdp_control;
    vblank_flags = 0;
    ResetDisplay();
    *control = 0x9200;
    current_level = 4;
    LoadSSCCompressedTiles(alternate_tile_base, 0);
    camera_x = 0;
    camera_y = 0;
    SpawnSprite(credits_sprite_definition, 160, 34, 0, 0);
    SetupTextPage(5);
    PlayMusic(2);
    DrawCreditsPage(0);
}

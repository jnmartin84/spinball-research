#include "lvlinit.h"
#include "player_array.h"

void RestoreLevelAfterBonus(void)
{
    short index;
    register short *level = &current_level;
    unsigned short *flags;

    flags = &vblank_flags;
    game_mode = 2;
    *flags = 0;
    LoadSSCCompressedTiles(level_tile_art_a[*level], 0);
    LoadSSCCompressedTiles(level_tile_art_b[*level],
                           *level_tile_art_a[*level]);
    InitMessageDisplay(40, 0xd000, 1);
    displayed_scroll_x = camera_x + 1;
    displayed_scroll_y = (*level == 3 ? 360 : 232) + camera_y;
    ResetPaletteEffects();
    RedrawActiveSprites();
    ReinitSpriteAllocators();
    SortHardwareSprites();
    FlipCommandBuffers();
    *flags |= 9;
    SetBackdropColor(0);
    index = 0;
    do {
        SetPaletteId(index, level_palette_ids[*level][index]);
        RestoreWorkingPalette(index);
        index++;
    } while (index < 4);
    while (*(volatile unsigned short *)flags & 10) {
    }
    PLAYER_ARRAY_AT(current_player)->velocity_x.value = 0;
    PLAYER_ARRAY_AT(current_player)->velocity_y.value = 0;
    UpdateSprites();
    StopAllSound();
    FadeInPalettes();
    PlayMusic(level_music_ids[*level]);
}

#include "lvlinit.h"

void InitLevel(void)
{
    short index;
    register short *coordinates;
    short *level = &current_level;
    unsigned short *flags;

    flags = &vblank_flags;
    StopAllSound();
    *level = SELECTED_PLAYER->level;
    *flags = 0;
    ResetDisplay();
    LoadSSCCompressedTiles(level_tile_art_a[*level], 0);
    LoadSSCCompressedTiles(level_tile_art_b[*level],
                           *level_tile_art_a[*level]);
    collision_grid = level_collision_grids[*level];
    coordinates = (short *)((unsigned char *)level_dimensions +
                            (short)(*level * 4));
    camera_max_x = *coordinates++ - 320;
    camera_max_y = *coordinates - 224;
    coordinates = (short *)((unsigned char *)level_camera_starts +
                            (short)(*level * 4));
    camera_x = displayed_scroll_x = *coordinates++;
    camera_y = displayed_scroll_y = *coordinates;
    camera_min_x = *level == 0 ? camera_x : 0;
    InitRings();
    SpawnPlayer();
    SpawnFlippers();
    InitLevelObjects();
    InitMessageDisplay(40, 0xd000, 1);
    hit_exclusion_timer = 0;
    score_multiplier = 1;
    lava_right_multiplier = 1;
    loop_bonus_a_count = 0;
    loop_bonus_b_count = 0;
    ResetPaletteEffects();
    switch (*level) {
    case 0:
        ResetToxicCavesState();
        break;
    case 1:
        ResetLavaPowerhouseState();
        break;
    case 2:
        ResetMachineState();
        break;
    case 3:
        ResetShowdownState();
        break;
    }
    time_bonus_count = SELECTED_PLAYER->emerald_count ? 0 :
                       level_initial_counts[*level];
    displayed_scroll_x++;
    displayed_scroll_y = camera_y + 232;
    camera_steps = 0;
    collision_angle_override = 0;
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
    FadeInPalettes();
    PlayMusic(level_music_ids[*level]);
    skip_cell_visibility = 0;
    SetGameMode(1);
    WaitForFF0000();
    frame_counter = 0;
    player_timer = 0;
    animation_tick = 0;
}

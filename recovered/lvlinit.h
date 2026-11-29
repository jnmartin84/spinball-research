#ifndef LVLINIT_H
#define LVLINIT_H

#include "camera.h"
#include "palettes.h"
#include "options.h"

/* Player selection preserves the original signed word byte offset. */
#define SELECTED_PLAYER ((struct Player *)((unsigned char *)players + \
    (short)(current_player * sizeof(struct Player))))

extern unsigned short vblank_flags;
extern unsigned short *level_tile_art_a[4];
extern unsigned short *level_tile_art_b[4];
extern short *level_collision_grids[4];
extern short *collision_grid;
extern short level_dimensions[4][2];
extern short level_camera_starts[4][2];
extern short level_palette_ids[4][4];
extern short level_music_ids[4];
extern short level_initial_counts[4];
extern short displayed_scroll_x;
extern short displayed_scroll_y;
extern short time_bonus_count;
extern short loop_bonus_a_count;
extern short loop_bonus_b_count;
extern short hit_exclusion_timer;
extern short collision_angle_override;
extern signed char score_multiplier;
extern signed char lava_right_multiplier;
extern unsigned char skip_cell_visibility;
extern unsigned short frame_counter;
extern unsigned short animation_tick;
extern long game_mode;
extern unsigned char hidden_mode_enabled;
extern volatile unsigned char raw_controller_input;
extern unsigned char demo_playing;

void InitLevel(void);
void ResetDisplay(void);
void LoadSSCCompressedTiles(const void *source, unsigned short tile);
void InitMessageDisplay(short width, unsigned short address, unsigned char mode);
void InitRings(void);
void SpawnPlayer(void);
void SpawnFlippers(void);
void InitLevelObjects(void);
void ResetPaletteEffects(void);
void ResetToxicCavesState(void);
void ResetLavaPowerhouseState(void);
void ResetMachineState(void);
void ResetShowdownState(void);
void SortHardwareSprites(void);
void FlipCommandBuffers(void);
void SetBackdropColor(short color);
void SetPaletteId(short slot, short palette_id);
void RestoreWorkingPalette(short slot);
void FadeInPalettes(void);
void SetGameMode(long mode);
void WaitForFF0000(void);
void RedrawActiveSprites(void);
void ReinitSpriteAllocators(void);
void UpdateSprites(void);

#endif

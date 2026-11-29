/* Inferred declarations for the ED044-ED5D8 unit.
 * The driver indexes the music table with a signed long byte offset and
 * evaluates/pushes full 32-bit constructor coordinates and flags. The E1F5C callee
 * consumes their low words from the same four-byte argument slots.
 * They describe the compiled interface, not original symbols or source files.
 */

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
extern short level_music_ids[];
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

#ifndef OBJECT_LIFECYCLE_H
#define OBJECT_LIFECYCLE_H

#include "levelobj.h"

extern unsigned char object_primary_description[];
extern unsigned char object_secondary_description[];
extern unsigned char object_spawn_description[];
extern short flying_enemy_timer;

void CreateSecondaryObjectSprite(struct LevelObject *object, void *description, long x, long y,
              short limit_x, short limit_y, unsigned long flags);
void DeleteObjectSprite(struct LevelObject *object);
void DeleteSecondaryObjectSprite(struct LevelObject *object);
long CreateObjectSprite(struct LevelObject *object, void *description);
void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
               unsigned char delay);
void ShowEventMessage(short message);
void PlaySong(short song);
void SpawnPatrolEnemy(struct LevelObject *object);
void RemoveFlyingEnemy(struct LevelObject *object);
void SetEnemyAlarmLight(unsigned char state);

#endif

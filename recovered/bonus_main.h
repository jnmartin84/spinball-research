#ifndef BONUS_MAIN_H
#define BONUS_MAIN_H
#include "bonus_controller.h"
#include "bonus_message.h"
#include "bonus_renderer.h"
#include "bonus_effects.h"
#include "bonus_motion.h"

/* Inferred views used by RunBonusStage. */
extern short bonus_stage_type;
extern short bonus_tilted;
extern short bonus_destroyed_count;
extern short bonus_reward_index;
extern short bonus_left_paddle_trigger;
extern short bonus_right_paddle_trigger;
extern short bonus_completed_targets;
extern short bonus_collision_cooldown;
extern short bonus_collision_latch;
extern short bonus_palette_ready;
extern short bonus_launch_delay;
extern short bonus_active_balls;
extern short bonus_tilt_timer_a;
extern short bonus_tilt_timer_b;
extern short bonus_round_phase;
extern short bonus_unused_award_count;
extern short bonus_shake_requested;
extern short bonus_palette_cycle_timer;
extern short bonus_repeat_sound_timer;
extern unsigned short vblank_flags;
extern volatile unsigned char raw_controller_input;
/* Signed byte fields reproduce the byte-only input edge expression.
   Volatile keeps every original reload. */
union BonusMainControls {
    unsigned short flags;
    struct { signed char high, low; } bytes;
};
extern volatile union BonusMainControls controller_buttons;
extern volatile union BonusMainControls previous_controller_buttons;
extern const unsigned short *bonus_palette_source;
extern unsigned short bonus_main_palette[64];
extern long bonus_common_tiles;
extern long bonus_board_tiles;
extern long bonus_sort_order[];
extern long bonus_sort_count;
/* FA588 clears 560 bytes: twenty established 28-byte records. */
extern struct BonusMotion bonus_all_motion[20];
extern struct BonusObject bonus_ball_objects[];
extern struct BonusObject bonus_control_objects[];
extern struct BonusObject bonus_corner_objects[];

#define MAIN_MOTION(index) (*(struct BonusMotion *) \
    ((unsigned char *)(bonus_all_motion + (index)) + \
     (short)(bonus_current_board * 28)))
#define MAIN_RELATIVE_MOTION(base, index) (*(struct BonusMotion *) \
    ((unsigned char *)(bonus_all_motion + (base)) + \
     (short)((short)(bonus_current_board + (index)) * 28)))
#define MAIN_ROUND_MOTION (*(struct BonusMotion *) \
    ((unsigned char *)bonus_all_motion + (short)(bonus_round_phase * 28)))
#define MAIN_ROUND_OBJECT (*(struct BonusObject *) \
    ((unsigned char *)bonus_ball_objects + (short)(bonus_round_phase * 32)))
#define MAIN_X_PIXEL(motion) ((motion)->x.parts.integer)
#define MAIN_Y_PIXEL(motion) ((motion)->y.parts.integer)
#define MAIN_TILE_POINTER(table, index) ((const unsigned short *) \
    ((const unsigned char *)(table) + (short)((index) * 2)))
#define MAIN_WORD(table, index) (*(const unsigned short *) \
    ((const unsigned char *)(table) + (short)((index) * 2)))
#define MAIN_LONG(table, index) (*(const unsigned long *) \
    ((const unsigned char *)(table) + (short)((index) * 4)))

/* A volatile pointer assignment reproduces the original saved port address.
   The VDP ports stay numeric here (not &vdp_data / &vdp_control): with the symbols,
   RunBonusStage computes two later palette indexes in word arithmetic.
   These macros are ordinary C. */
#define MAIN_DATA_WORD(port, value) \
    (*(volatile unsigned short *)((port) = (void *)0xc00000) = (value))
#define MAIN_CONTROL_WORD(port, value) \
    (*(volatile unsigned short *)((port) = (void *)0xc00004) = (value))
#define MAIN_CONTROL_LONG(port, value) \
    (*(volatile unsigned long *)((port) = (void *)0xc00004) = (value))

void *FillMemory(void *destination, long fill, long size);
void InitMessageDisplay(short width, unsigned short address, unsigned char mode);
void LoadCompressed2Tiles(long destination, const void *source);
void SetPaletteId(short slot, short palette);
void WaitForFF0000(void);
void UpdateMessageDisplay(void);
void GEMSPauseAll(void);
void GEMSResumeAll(void);
void UpdateBonusBallCollisions(void);
void AnimateBonusPaddles(void);
void TallyBonusPoints(long points);
void UpdateCornerEyes(void);
void UpdateBonusTableShake(void);
void BuildBonusSpriteList(void);
void DrawBonusEffects(void);
void AnimateBonusObjectChain(struct BonusMotion *motion);
void UpdateBonusBallPhysics(struct BonusMotion *motion);
void SpawnRoboFaceEffect(short x, short y);
void FadeInPalettes(void);
void FadeOutPalettes(void);
void PlayMusic(short song);
extern const unsigned char bonus_front_tilemap_mirror[];
extern const unsigned char bonus_front_tilemap[];
extern const unsigned char bonus_back_tilemap_mirror[];
extern const unsigned char bonus_back_tilemap[];
extern const unsigned char bonus_table_tiles[];
extern const unsigned char bonus_ball_description_1[];
extern const unsigned char bonus_ball_description_2[];
extern const unsigned char bonus_ball_description_3[];
extern const unsigned char bonus_ball_description_4[];
extern const unsigned char bonus_ball_description_5[];
extern const unsigned char bonus_ball_description_6[];
extern const unsigned char bonus_ball_description_7[];
extern const unsigned char bonus_ball_description_8[];
extern const unsigned char bonus_ball_description_9[];
extern const unsigned char bonus_ball_description_10[];
extern const unsigned char bonus_ball_description_11[];
extern const unsigned char bonus_ball_description_12[];
extern const unsigned char bonus_ball_description_13[];
extern const unsigned char bonus_upper_sling_description[];
extern const unsigned char bonus_lower_sling_description[];
extern const short bonus_paddle_idle[];
extern const unsigned char bonus_corner_eyes_description[];
extern const unsigned char bonus_glove_description[];
extern const unsigned char bonus_corner_hand_description[];
extern const unsigned char bonus_sprite_tiles[];
extern const unsigned char bonus_robo_face_description[];
extern const unsigned char bonus_upper_tooth_description[];
extern const unsigned char bonus_lower_tooth_description[];
extern const unsigned char bonus_drop_target_description[];
extern const unsigned char bonus_drop_slot_description[];
extern const unsigned char bonus_robo_smile_tiles[];
extern const unsigned char bonus_capsule_description[];
extern const unsigned char bonus_trapped_alive_tiles[];
extern const unsigned char bonus_cage_top_description[];
extern const unsigned char bonus_cage_panel_1_description[];
extern const unsigned char bonus_cage_panel_2_description[];
extern const unsigned char bonus_cage_panel_3_description[];
extern const unsigned char bonus_cage_panel_4_description[];
extern const unsigned char bonus_cage_panel_5_description[];
extern const unsigned char bonus_marcher_description[];
extern const unsigned char bonus_the_march_tiles[];
extern const unsigned char bonus_patroller_description[];
extern const unsigned char bonus_crab_description[];
extern const unsigned char bonus_cluckers_defense_tiles[];
extern const unsigned char bonus_perspective_rows[];
extern const unsigned char bonus_captive_escape_scores[];
extern const unsigned char bonus_captive_escape_messages[];
extern const unsigned char bonus_drop_target_idle[];
extern const unsigned char bonus_drop_slot_idle[];
extern const unsigned char bonus_upper_tooth_idle[];
extern const unsigned char bonus_lower_tooth_idle[];
extern const unsigned char bonus_robo_face_idle[];
extern const unsigned char bonus_glove_press[];
extern const unsigned char bonus_glove_release[];
extern const unsigned char bonus_corner_hand_press[];
extern const unsigned char bonus_corner_hand_release[];
extern const unsigned char bonus_marcher_walk_0[];
extern const unsigned char bonus_marcher_walk_1[];
extern const unsigned char bonus_marcher_walk_2[];
extern const unsigned char bonus_marcher_walk_3[];
extern const unsigned char bonus_marcher_walk_4[];
extern const unsigned char bonus_marcher_walk_5[];
extern const unsigned char bonus_marcher_walk_6[];
extern const unsigned char bonus_marcher_walk_7[];
extern const unsigned char bonus_cage_body_animation[];
extern const unsigned char bonus_cage_top_animation[];
extern const unsigned char bonus_cage_panel_1_idle[];
extern const unsigned char bonus_cage_panel_2_idle[];
extern const unsigned char bonus_cage_panel_3_idle[];
extern const unsigned char bonus_cage_panel_4_idle[];
extern const unsigned char bonus_cage_panel_5_idle[];
extern const unsigned char bonus_capsule_idle[];
extern const unsigned char bonus_robotnik_idle[];
extern const unsigned char bonus_robotnik_left_to_front[];
extern const unsigned char bonus_robotnik_right_to_front[];
extern const unsigned char bonus_robotnik_front_to_right[];
extern const unsigned char bonus_robotnik_front_to_left[];
extern const unsigned char bonus_pod_idle[];
extern const unsigned char bonus_pod_left_to_front[];
extern const unsigned char bonus_pod_right_to_front[];
extern const unsigned char bonus_pod_front_to_right[];
extern const unsigned char bonus_pod_front_to_left[];
extern const unsigned char bonus_robotnik_defeat[];
extern const unsigned char bonus_crab_walk[];
extern const unsigned char bonus_patroller_animation[];

#endif

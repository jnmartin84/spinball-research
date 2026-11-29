#ifndef BONUS_CONTROLLER_H
#define BONUS_CONTROLLER_H

#include "sound.h"
#include "bonus_stage_messages.h"

#include "bonus_records.h"

/* Views into bonus_all_motion[6 + board] that keep the original addressing:
 * bonus_lists starts at that record's object field, bonus_modes at its phase
 * field, each stepped 28 bytes by board. As plain field accesses they would
 * need displacements the original code does not have. */
struct BonusList {
    struct BonusObject *head;
    unsigned char unknown_04[24];
};
struct BonusMode {
    short state;
    unsigned char unknown_02[26];
};

extern struct BonusObject bonus_objects[];
extern struct BonusList bonus_lists[];
extern struct BonusMode bonus_modes[];
extern short bonus_current_board;
extern short bonus_run_state;
extern short bonus_tilt_state;
extern short bonus_balls_remaining;
extern short bonus_balls_to_launch;
extern short bonus_target_count;
extern long bonus_stage_score;
extern unsigned short bonus_special_effect_tiles;
extern const short bonus_move_x_a[];
extern const short bonus_move_x_b[];
extern const short bonus_move_y[];
extern const unsigned short bonus_palette_original[16];
extern unsigned short bonus_palette_work[16];

#define BONUS_SELECTED(array) (*( (struct BonusMotion *) \
    ((unsigned char *)(array) + (short)(bonus_current_board * 28))))
#define BONUS_LIST ( *( (struct BonusList *) \
    ((unsigned char *)bonus_lists + (short)(bonus_current_board * 28))))
#define BONUS_MODE ( *( (struct BonusMode *) \
    ((unsigned char *)bonus_modes + (short)(bonus_current_board * 28))))
#define BONUS_STEP(table, index) (*(const short *) \
    ((const unsigned char *)(table) + (short)((index) * 2)))

long RandomNext(void);
/* Callers pass a long; RunBonusStage sign-extends its short slot argument. */
void RequestPaletteUpload(long slot);
void SpawnBonusExplosion(short x, short y);
void SetBonusAnimation(struct BonusObject *object, const void *animation);
void PrintBonusStageMsg(short message);
extern struct BonusMotion bonus_spawn_1[];
extern struct BonusMotion bonus_spawn_2[];
extern struct BonusMotion bonus_spawn_3[];
extern struct BonusMotion bonus_spawn_4[];
extern struct BonusMotion bonus_spawn_5[];
extern struct BonusMotion bonus_spawn_6[];
extern struct BonusMotion bonus_spawn_7[];
extern const unsigned char bonus_robo_face_destruction[];
extern const unsigned char bonus_drop_target_reset[];
extern const unsigned char bonus_captive_1_description[];
extern const unsigned char bonus_captive_2_description[];
extern const unsigned char bonus_captive_3_description[];
extern const unsigned char bonus_captive_4_description[];
extern const unsigned char bonus_captive_5_description[];
extern const unsigned char bonus_captive_6_description[];
extern const unsigned char bonus_captive_7_description[];
extern const unsigned char bonus_captive_1_animation[];
extern const unsigned char bonus_captive_2_animation[];
extern const unsigned char bonus_captive_3_animation[];
extern const unsigned char bonus_captive_4_animation[];
extern const unsigned char bonus_captive_5_animation[];
extern const unsigned char bonus_captive_6_animation[];
extern const unsigned char bonus_captive_7_animation[];

#endif

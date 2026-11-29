#ifndef BONUS_COLLISION_H
#define BONUS_COLLISION_H
#include "bonus_controller.h"
#include "bonus_angle.h"

extern struct BonusMotion bonus_collision_sources[];
extern short bonus_tilted;
extern short bonus_collision_cooldown;
extern short bonus_collision_latch;
extern short bonus_completed_targets;
extern short bonus_upper_left_hits;
extern short bonus_upper_right_hits;
extern const long bonus_target_scores[];
extern const long bonus_capture_scores[];
extern const short bonus_target_messages[];
extern const unsigned char bonus_upper_tooth_hit[];
extern const unsigned char bonus_upper_tooth_break[];
extern const unsigned char bonus_lower_tooth_hit[];
extern const unsigned char bonus_lower_tooth_break[];

#define BONUS_SCORE(table) (*(const long *) \
    ((const unsigned char *)(table) + (short)(bonus_completed_targets * 4)))
#define BONUS_TARGET_MESSAGE (*(const short *) \
    ((const unsigned char *)bonus_target_messages + (short)(bonus_completed_targets * 2)))
#endif

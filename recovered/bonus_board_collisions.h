#ifndef BONUS_BOARD_COLLISIONS_H
#define BONUS_BOARD_COLLISIONS_H
#include "bonus_controller.h"
#include "bonus_motion.h"
#include "bonus_angle.h"

extern short bonus_stage_type;
extern short bonus_tilted;
extern const unsigned char bonus_drop_target_hit[];

extern struct BonusMotion bonus_collision_sources[];
extern const unsigned char bonus_cage_panel_1_hit[];
extern const unsigned char bonus_cage_panel_1_broken[];
extern const unsigned char bonus_cage_panel_2_hit[];
extern const unsigned char bonus_cage_panel_2_broken[];
extern const unsigned char bonus_cage_panel_3_hit[];
extern const unsigned char bonus_cage_panel_3_broken[];
extern const unsigned char bonus_cage_panel_4_hit[];
extern const unsigned char bonus_cage_panel_4_broken[];
extern const unsigned char bonus_cage_panel_5_hit[];
extern const unsigned char bonus_cage_panel_5_broken[];
extern const unsigned char bonus_cage_destruction[];

extern short bonus_destroyed_count;
extern const short bonus_target_hit_scores[];
extern const short bonus_target_break_scores[];
extern const short bonus_target_break_messages[];
void SpawnBonusHitSpark(short x, short y);

#define BONUS_BOARD_WORD(table, index) (*(const short *) \
    ((const unsigned char *)(table) + (short)((index) * 2)))

extern const void *bonus_target_reward_animations[];
extern const short bonus_target_reward_messages[];
extern const short bonus_target_reward_scores[];
extern short bonus_reward_index;
extern const unsigned char bonus_capsule_hit_1[];
extern const unsigned char bonus_capsule_hit_2[];

extern const unsigned char bonus_patroller_animation[];

extern long bonus_ball_count;
extern struct BonusMotion bonus_all_motion[];
extern const unsigned char bonus_crab_destruction[];
extern const unsigned char bonus_crab_slam[];
extern const unsigned char bonus_crab_slam_unshield[];
extern const unsigned char bonus_crab_hit_unshield[];
extern const unsigned char bonus_crab_hit[];

extern const unsigned char bonus_pod_hit_left[];
extern const unsigned char bonus_robotnik_hit[];
extern const unsigned char bonus_pod_hit_right[];

void CheckRoboFaceDropTargets(struct BonusMotion *motion);
void CollideBallWithRoboFace(struct BonusMotion *motion);
void CollideBallWithCentralCage(struct BonusMotion *motion);
void CollideBallWithMarchers(struct BonusMotion *motion);
void CollideBallWithCapsules(struct BonusMotion *motion);
void CollideBallWithPatrollers(struct BonusMotion *motion);
void CollideBallWithJackpotTarget(struct BonusMotion *motion);
void CollideBallWithCapsuleGuard(struct BonusMotion *motion);

void CollideBallWithPaddlesAndWalls(struct BonusMotion *motion);
void CollideBallWithStageTargets(struct BonusMotion *motion);

#endif

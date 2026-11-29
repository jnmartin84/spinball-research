#ifndef CAPTHREE_H
#define CAPTHREE_H

#include "lvlobj1.h"
#include "collide.h"
#include "sound.h"

extern short capture_three_grid[559];
extern struct CollisionShape machine_collision_shape;
extern struct CollisionShape capture_three_shapes[19];
extern struct LevelObject machine_launch_wheels[4];
extern struct LevelObject left_wheel_indicator;
extern struct LevelObject right_wheel_indicator;
extern struct LevelObject left_wheel_bobbing_enemy;
extern struct LevelObject left_moving_platform;
extern struct LevelObject left_influx_tube;
extern unsigned char machine_capture_gate_a;
extern unsigned char machine_capture_gate_b;
extern unsigned char left_wheel_emerald_taken;
extern unsigned char right_wheel_emerald_taken;
extern unsigned char left_influx_tube_active;
extern unsigned char right_influx_tube_active;
extern unsigned char machine_core_open;
extern signed char power_chamber_left_hits;
extern signed char power_chamber_right_hits;
extern unsigned char buster_hit_count;
extern unsigned char wheel_emerald_pending;
extern short screen_shake_timer;
extern unsigned char collision_spark_description[];
extern unsigned char object_effect_description[];
extern unsigned char level_three_paired_description[];
extern struct RenderDescription ring_description;

extern long RandomNext(void);
extern long RandomRange(short first, short last);
extern long MulFixed14(long value, short scale);
extern void ResolveShapeCollision(struct Player *player, struct CollisionShape *shape, long mode);
extern void StartCameraPan(short x, short y, short frames);
extern void CollectEmerald(struct LevelObject *object);
extern void ClampPlayerSpeed(short minimum_speed);
extern void EnterMultiBall(struct LevelObject *object);

#endif

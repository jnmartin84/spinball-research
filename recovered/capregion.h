#ifndef CAPREGION_H
#define CAPREGION_H

/* This file passes SetLevelSpriteAnimation an unmasked long animation (CollideShowdownObjects). */
#define CAPREGION_E1ABE_LONG
#include "lvlobj4.h"
#include "collide.h"
#include "sound.h"

extern unsigned char showdown_region;
extern short screen_shake_timer;
extern short showdown_paired_region_ends[];
extern short showdown_launcher_armed[];
extern struct CollisionShape showdown_collision_shape;
extern struct CollisionShape showdown_block_base_shape;
extern struct CollisionShape showdown_carrier_left_shape;
extern struct CollisionShape showdown_carrier_right_shape;
extern struct CollisionShape showdown_lift_gate_open_shape;
extern struct CollisionShape showdown_lift_gate_right_outer;
extern struct CollisionShape showdown_lift_gate_right_inner;
extern struct CollisionShape showdown_lift_gate_left_outer;
extern struct CollisionShape showdown_lift_gate_left_inner;
extern struct CollisionShape showdown_emerald_lock_right;
extern struct CollisionShape showdown_emerald_lock_left;
extern unsigned char collision_flash_description[];
extern unsigned char collision_bounce_description[];
extern unsigned char object_effect_description[];
extern struct RenderDescription ring_description;

extern long RandomNext(void);
extern void ResolveShapeCollision(struct Player *player, struct CollisionShape *shape, long mode);
extern void CollectEmerald(struct LevelObject *object);
extern void EnterMultiBall(struct LevelObject *object);
extern void RestoreShowdownBlocks(void);
extern void AnimateShowdownLeftHit(void);
extern void AnimateShowdownRightHit(void);
extern void NewLife(long score);
void SetLevelSpriteAnimation(struct Sprite *sprite, long animation, unsigned char delay);

#endif

#ifndef ORDINARY_THREE_H
#define ORDINARY_THREE_H

#include "lvlobj1.h"
#include "flipper.h"
#include "objstate.h"
#include "sound.h"

/* Names describe observed use; source symbols and file boundaries are inferred. */

extern struct Flipper *showdown_flipper_ptrs[];
extern unsigned char showdown_region;
extern unsigned short showdown_fall_ticks;
extern short suppress_launch_message;
extern short showdown_launch_active;
extern short animation_gate_mode;
extern volatile short controller_buttons;
extern short showdown_primary_region_ends[7];
extern short showdown_launcher_armed[];
extern unsigned short center_blocks_destroyed;
extern unsigned short left_blocks_destroyed;
extern short showdown_unlock_remaining;
extern unsigned short launcher_script_event;
extern short showdown_boss_hit_done;
extern short ordinary_gate_x[8];
extern short ordinary_gate_y[8];
extern unsigned char object_effect_description[];
extern unsigned char ordinary_large_effect[];
extern unsigned char collision_bounce_description[];
extern unsigned char collision_flash_description[];
extern struct RenderDescription ring_description;

void UpdateShowdownPacingEnemy(struct LevelObject *object);
void UpdateShowdownBobbingEnemy(struct LevelObject *object);
void UpdateShowdownGateLift(struct LevelObject *object);
void CloseShowdownLiftGate(struct LevelObject *object);

/* Assignment retains the constructor's returned sprite for both bounds. */
#define SPAWN_SECONDARY(description, px, py, depth, bound) \
    (object->secondary_sprite = &sprite_pool[SpawnSprite( \
        description, px, py, depth, 0)])->limit_x = bound; \
    object->secondary_sprite->limit_y = bound

#endif

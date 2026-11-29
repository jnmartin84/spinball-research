#ifndef ORDINARY_TWO_H
#define ORDINARY_TWO_H

#include "lvlobj1.h"
#include "flipper.h"
#include "objstate.h"
#include "camera.h"
#include "sound.h"

#define SELECTED_PLAYER ((struct Player *)((unsigned char *)players + \
    (short)(current_player * sizeof(struct Player))))

extern struct Flipper flipper_controls[];
extern signed char ending_motion_x[];
extern signed char ending_motion_y[];
extern unsigned char ordinary_capture_trigger;
extern signed char holding_flipper_index;
extern unsigned char machine_cells_opened;

extern short controller_buttons;
extern short hit_exclusion_timer;
extern short screen_shake_timer;
extern short collision_object_excluded;
extern struct RenderDescription ring_description;
extern struct RenderDescription level_three_reset_render;
extern unsigned char object_burst_description[];
extern unsigned char object_effect_description[];
extern unsigned char ordinary_spark_description[];
extern unsigned char ordinary_capture_description[];
extern unsigned char ordinary_emerald_description[];
extern unsigned char level_three_secondary_description[];
extern unsigned char level_three_reset_description[];
extern short ordinary_layers[4];
extern unsigned short ordinary_flips[4];
extern unsigned char ordinary_animations[4];
extern struct RenderDescription *ordinary_renders[4];

long RandomNext(void);
long RandomRange(short minimum, short maximum);

void SetPlayerAirborne(void);
void DespawnLevelObject(struct LevelObject *object);
void MovePlatformWithRider(struct LevelObject *object, short displacement);
long abs(long value);

#endif

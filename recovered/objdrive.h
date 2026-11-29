#ifndef OBJDRIVE_H
#define OBJDRIVE_H

#include "lvlobj1.h"
#include "pathstep.h"
#include "ending.h"

extern unsigned char player_region;
extern unsigned char player_at_center_drain;
extern unsigned char loop_ride_dropped;
extern short controller_buttons;
extern signed char object_start_delays[4];
extern signed char object_break_x[6];
extern signed char object_break_y[6];
extern short object_fall_heights[5];
extern unsigned char object_effect_description[];
extern unsigned char launch_sprite_description[];
extern unsigned char chain_debris_description[];
extern unsigned char object_capture_description[];
extern unsigned char object_fall_description[];
extern unsigned char object_burst_description[];
extern unsigned char object_projectile_description[];
extern long object_path_step_x;
extern long object_path_step_y;

void SetPaletteFromBank(short slot, short palette);
void LaunchPlayer(short angle, short strength);
void SetPlayerAirborne(void);
void LoseLife(void);
void DespawnLevelObject(struct LevelObject *object);
void ClearObjectTileRow(struct LevelObject *object, short delay);
void AdvanceObjectLoopPath(struct LevelObject *object, struct Player *player);
void AdvanceObjectPath(struct LevelObject *object, struct Player *player);
short ApproxLength(short x, short y);
short Cosine(short angle);
short Sine(short angle);
long MulFixed14(long value, short scale);

#endif

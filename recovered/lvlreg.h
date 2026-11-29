#ifndef LEVEL_REGION_H
#define LEVEL_REGION_H

#include "hitgroup.h"
#include "lvlinit.h"
#include "sound.h"

extern unsigned short machine_flicker_color;
extern unsigned char player_region;
extern unsigned char previous_player_region;
extern unsigned char upper_area_palette_on;
extern unsigned char wheel_emerald_pending;
/* Eight angle words precede the coordinate records at C5A1C. */
extern short level_two_angles[8];
extern struct Sprite *left_lift_flipper_sprite;
extern struct Sprite *right_lift_flipper_sprite;
extern short left_lift_flipper_y;
extern short right_lift_flipper_y;

long RandomNext(void);
void RequestPaletteUpload(short slot);
void SetPlayerAirborne(void);
void ClampPlayerSpeed(short minimum_speed);
void StartCameraPan(short x, short y, short frames);
void RespawnPatrollingEnemy(struct LevelObject *object);
void ResetTiltingPlatformGroup(struct LevelObject *object);
void RespawnBobbingEnemy(struct LevelObject *object);
void WarpPlayerToTransporter(struct LevelObject *object);
void FinishTransporterArrival(struct LevelObject *object);
void UpdateMegaLoopMultiplier(void);
void PickTransporterDestination(void);
void SetSlopeOverrideTimer(struct Player *player);
void StartPowerChamberShake(struct LevelObject *object);
void StopPowerChamberShake(struct LevelObject *object);

#endif

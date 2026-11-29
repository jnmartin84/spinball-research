#ifndef OBJECT_LIFECYCLE_H
#define OBJECT_LIFECYCLE_H

#include "levelobj.h"

extern unsigned char object_primary_description[];
extern unsigned char object_secondary_description[];
extern unsigned char object_spawn_description[];
extern short flying_enemy_timer;

void CreateSecondaryObjectSprite(struct LevelObject *object, void *description, short x, short y,
              short limit_x, short limit_y, unsigned short flags);
void DeleteObjectSprite(struct LevelObject *object);
void DeleteSecondaryObjectSprite(struct LevelObject *object);
long CreateObjectSprite(struct LevelObject *object, void *description);
/* The capture-region file (capregion.h) declares the animation as long. */
#ifndef CAPREGION_E1ABE_LONG
void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
               unsigned char delay);
#endif
void ShowEventMessage(short message);
void PlaySong(short song);
void SpawnPatrolEnemy(struct LevelObject *object);
void RemoveFlyingEnemy(struct LevelObject *object);
void SetEnemyAlarmLight(unsigned char state);

#endif

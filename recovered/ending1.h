#ifndef ENDING1_H
#define ENDING1_H

#include "ending.h"

extern struct LevelObject lava_top_patrol_enemy;
extern unsigned char lava_debris_description[];

void RemovePatrolEnemy(struct LevelObject *object);
void RoundPlayerPosition(struct Player *player);

#endif

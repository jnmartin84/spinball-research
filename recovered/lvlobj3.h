#ifndef LEVEL_OBJECTS_THREE_H
#define LEVEL_OBJECTS_THREE_H

#include "lvlobj1.h"

extern struct ObjectDefinition level_three_definitions[];
extern struct RingPlacement level_three_rings[];
extern unsigned char level_three_secondary_description[];
extern unsigned char level_three_reset_description[];
extern struct RenderDescription level_three_reset_render;

void RespawnPatrollingEnemy(struct LevelObject *object);

#endif

#ifndef LEVEL_OBJECTS_TWO_H
#define LEVEL_OBJECTS_TWO_H

#include "lvlobj1.h"

extern struct ObjectDefinition level_two_definitions[];
extern struct RingPlacement level_two_rings[];

void CloseBustableDoor(struct LevelObject *object);
void OpenDrainPlug(struct LevelObject *object);
void CloseDrainPlug(struct LevelObject *object);

#endif

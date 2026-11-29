#ifndef ENDING_H
#define ENDING_H

#include "lvlinit.h"
#include "levelobj.h"
#include "vdpcmd.h"

extern short collapse_frame;
extern short collapse_object_cursor;
extern short collapse_debris_count;
extern short screen_shake_timer;
extern unsigned char ending_burst_description[];
extern unsigned char toxic_debris_description[];
extern signed char ending_motion_x[];
extern signed char ending_motion_y[];

long RandomNext(void);
long RandomRange(short minimum, short maximum);
long RandomBelow(short limit);
void StartCameraPan(short x, short y, short frames);
long CreateObjectSprite(struct LevelObject *object, void *description);
void DeleteObjectSprite(struct LevelObject *object);
void SetVRAMWriteAddr(unsigned short address);

#endif

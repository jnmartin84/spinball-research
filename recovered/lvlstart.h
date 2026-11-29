#ifndef LVLSTART_H
#define LVLSTART_H

#include "launch.h"
#include "levelobj.h"

extern signed char total_emeralds[4];
extern const char *level_names[4];
extern const char player_start_format[];
extern const char emeralds_needed_format[];
extern const char plural_suffix[];
extern const char empty_suffix[];
extern const char boss_room_open_text[];
extern short secondary_object_count;
extern short primary_object_count;
extern short paired_object_count;
extern unsigned char collision_object_hits[];

void ClearRAMBlock(void *address, long size);
void sprintf(char *buffer, const char *format, ...);
void InitToxicCavesObjects(void);
void InitLavaPowerhouseObjects(void);
void InitMachineObjects(void);
void InitShowdownObjects(void);

#endif

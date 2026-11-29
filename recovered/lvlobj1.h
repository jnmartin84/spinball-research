#ifndef LEVEL_OBJECTS_ONE_H
#define LEVEL_OBJECTS_ONE_H

#include "objlife.h"
#include "lvlinit.h"

extern struct LevelObject *level_event_object;

/* The 20-byte definition is copied to LevelObject offsets 0x0e..0x21. */
struct ObjectDefinition {
    signed char kind;
    unsigned char index;
    short variant;
    short x;
    short y;
    unsigned char limit_x;
    unsigned char limit_y;
    void *primary_description;
    void *secondary_description;
    unsigned short flags;
};

struct RingPlacement {
    short index;
    short x;
    short y;
};

#define OBJECT_DEFINITION(object) \
    (*(struct ObjectDefinition *)&(object)->kind)

extern struct ObjectDefinition level_one_definitions[];
extern struct RingPlacement level_one_rings[];
extern struct SpawnPoint level_one_decorations[];
extern unsigned char level_one_decoration_description[];
extern short primary_object_count;
extern short secondary_object_count;
extern short paired_object_count;
extern short primary_object_indices[];
extern short secondary_object_indices[];
extern short paired_object_indices[];
extern unsigned short cleared_tile;

void EraseClearedTilePattern(void);
void CreateRing(long index, short x, short y);

#endif

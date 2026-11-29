#include "levelobj.h"

void MovePlayerToObject(short index)
{
    struct LevelObject *object = (struct LevelObject *)((unsigned char *)&level_objects
        + (short)(index * sizeof(struct LevelObject)));

    SetPlayerPosition(object->x, object->y - 12);
}

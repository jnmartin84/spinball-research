#include "objclean.h"

void FreeRenderObject(struct SpriteRenderObject *object)
{
    if (object->description) {
        ReleaseHardwareSprites(object);
        ReleaseRenderTiles(object);
        object->description = 0;
    }
}

#include "objclean.h"

void ReleaseRenderTilesIfUsed(struct SpriteRenderObject *object)
{
    if (object->description) {
        ReleaseRenderTiles(object);
    }
}

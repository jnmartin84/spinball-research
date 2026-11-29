#ifndef OBJCLEAN_H
#define OBJCLEAN_H

#include "render.h"
#include "idxnodes.h"

void ReleaseHardwareSprites(struct SpriteRenderObject *object);
void FreeRenderObject(struct SpriteRenderObject *object);
void ReleaseRenderTilesIfUsed(struct SpriteRenderObject *object);

#endif

#include "render.h"

void InitRenderObject(struct SpriteRenderObject *object, short x, short y,
              short layer, short priority, struct RenderDescription *description)
{
    short index;
    register unsigned char *node;

    object->description = description;
    object->x = x;
    object->y = y;
    object->layer = layer;
    object->priority = priority;
    object->frame = 0x3fff;
    object->group_index = 255;
    object->next = 0;
    object->previous = 0;
    index = 0;
    node = &object->nodes[index];
    do {
        *node++ = 255;
        index++;
    } while (index < 20);
}

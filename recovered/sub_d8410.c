#include "player.h"
#include "idxnodes.h"

void AdjustSpritePriority(struct Sprite *sprite, signed char priority_delta)
{
    struct SpriteRenderObject *object;
    unsigned char *node;
    short index;

    sprite->priority_delta = priority_delta;
    object = sprite->render;
    object->priority += priority_delta;
    index = 0;
    node = &object->nodes[index];
    do {
        if (*node != 255) {
            ((struct IndexedNode *)((unsigned char *)&indexed_nodes
                + (short)(*node * sizeof(struct IndexedNode))))->priority = object->priority;
        }
        node++;
        index++;
    } while (index < 20);
}

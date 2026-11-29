#include "idxnodes.h"

unsigned char AllocHardwareSprite(void)
{
    unsigned char index = free_node;
    struct IndexedNode *node;

    if (index != 255) {
        node = (struct IndexedNode *)((unsigned char *)&indexed_nodes
                                     + (short)(index * sizeof(struct IndexedNode)));
        free_node = node->free_next;
        node->active = 1;
        LinkHardwareSprites(last_node, index);
        last_node = index;
    }
    return index;
}

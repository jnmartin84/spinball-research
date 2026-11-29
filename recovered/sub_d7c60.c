#include "render.h"

void ReleaseRenderTiles(struct SpriteRenderObject *node)
{
    struct RenderGroup *group;

    if (node->group_index == 255) {
        return;
    }
    /* The ROM computes the byte offset in a word; indices are 0..254. */
    group = (struct RenderGroup *)((unsigned char *)&node_groups
                                + (short)(node->group_index * sizeof(struct RenderGroup)));
    if (node->previous) {
        node->previous->next = node->next;
    }
    if (node->next) {
        node->next->previous = node->previous;
        if (group->head == node) {
            group->head = node->next;
        }
    }
    if (!node->next && !node->previous && !group->keep_active) {
        group->active = 0;
    }
    node->group_index = 255;
}

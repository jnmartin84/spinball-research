#include "groups.h"

unsigned char FindRenderGroupByOwner(register unsigned long owner)
{
    register unsigned char index = 0;
    /* Byte offsets span the complete 256-record array. */
    unsigned char *groups = (unsigned char *)&node_groups;
    struct RenderGroup *group;
    register unsigned char unavailable = 255;
    unsigned long byte_offset;

    do {
        byte_offset = (unsigned long)index * sizeof(struct RenderGroup);
        group = (struct RenderGroup *)(groups + byte_offset);
        if (group->active && group->owner == owner) {
            break;
        }
        index = group->next;
    } while (index != unavailable);
    return index;
}

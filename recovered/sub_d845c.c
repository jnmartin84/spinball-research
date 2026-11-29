#include "idxnodes.h"
#include "nodecmd.h"

extern unsigned short node_links_a[80];
extern unsigned short node_links_b[80];
extern short saved_camera_x[2];
extern short saved_camera_y[2];
extern short camera_x;
extern short camera_y;
extern unsigned short vblank_flags;

void FlipCommandBuffers(void)
{
    volatile short *selector = &command_buffer_select;
    register unsigned char *source;
    register unsigned short *destination;
    short index;

    destination = *selector ? node_links_a : node_links_b;
    index = 0;
    source = (unsigned char *)&indexed_nodes + 4
        + (short)(index * sizeof(struct IndexedNode));
    do {
        *destination++ = *(unsigned short *)source;
        source += sizeof(struct IndexedNode);
        index++;
    } while (index < 80);
    saved_camera_x[*selector] = camera_x;
    saved_camera_y[*selector] = camera_y;
    index = *selector;
    while (*(volatile unsigned short *)&vblank_flags & (index ? 2 : 4)) {
    }
    *selector ^= 1;
    vblank_flags |= *selector ? 2 : 4;
}

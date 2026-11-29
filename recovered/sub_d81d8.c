#include "render.h"
#include "idxnodes.h"
#include "palettes.h"

extern volatile unsigned short vdp_data;
extern void SetVRAMWriteAddr(unsigned short address);
extern short current_level;
extern unsigned short *level_tile_art_a[];
extern unsigned short *level_tile_art_b[];
extern unsigned short hud_tile_count;
extern unsigned char free_group;
extern unsigned short render_work[80];

void InitSpriteAllocators(void)
{
    register void *cursor;
    void (*clear)(void *, long) = ClearRAMBlock;
    unsigned short index;
    unsigned short address;
    short zero;

    vdp_control = 0x8f02;
    cursor = indexed_nodes;
    clear(cursor, 0x140);
    address = 0xf800;
    zero = 0;
    index = 0;
    do {
        SetVRAMWriteAddr(address);
        if (index < 2) {
            vdp_data = 0x80;
            vdp_data = 0x200;
            vdp_data = 0x8000;
            if (index == 0) {
                vdp_data = 1;
                *(unsigned short *)&((struct IndexedNode *)cursor)->dimensions = 0x201;
            } else {
                vdp_data = zero;
                *(unsigned short *)&((struct IndexedNode *)cursor)->dimensions = 0x200;
            }
        } else {
            vdp_data = zero;
            vdp_data = zero;
            vdp_data = zero;
        }
        ((struct IndexedNode *)cursor)->free_next = index + 1;
        cursor = (struct IndexedNode *)cursor + 1;
        address += 8;
        index++;
    } while (index < 80);
    ((struct IndexedNode *)cursor)[-1].free_next = 255;
    last_node = 1;
    free_node = 2;

    cursor = node_groups;
    clear(cursor, 0x7f8);
    ((struct RenderGroup *)cursor)->next = 255;
    ((struct RenderGroup *)cursor)->start =
        *level_tile_art_a[current_level] + *level_tile_art_b[current_level]
        + hud_tile_count;
    ((struct RenderGroup *)cursor)->size =
        0x600 - ((struct RenderGroup *)cursor)->start;
    index = 1;
    do {
        ((struct RenderGroup *)(cursor =
            (struct RenderGroup *)cursor + 1))->free_next = index + 1;
        index++;
    } while (index < 254);
    ((struct RenderGroup *)cursor)->free_next = 255;
    free_group = 1;
    clear(render_work, 80);
}

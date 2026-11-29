#include "rings.h"
#include "render.h"

extern volatile unsigned short vdp_control;
extern unsigned char ring_count;
extern unsigned char ring_animation_delay;
extern unsigned char ring_animation_frame;
extern short ring_frame_tiles[];
extern short ring_effect_tiles[];
extern struct RenderDescription ring_description;
extern unsigned char AllocateBlock(short size);
extern void UploadBitmapTiles(unsigned short start, unsigned char *pixels,
                     signed char *dimensions);

void InitRings(void)
{
    unsigned char index;
    register struct RenderPart *part;
    struct RenderDescription *description = &ring_description;

    {
        index = 0;
        part = (struct RenderPart *)((unsigned char *)&ring_states
            + (short)(index * sizeof(struct RingState)));
        do {
            ((struct RingState *)part)->x = 0;
            ((struct RingState *)part)->y = 0;
            ((struct RingState *)part)->collected = 0;
            ((struct RingState *)part)->collect_effect_timer = 0;
            part = (struct RenderPart *)((struct RingState *)part + 1);
            index++;
        } while (index < 81);
    }
    ring_count = 0;
    ring_animation_delay = 4;
    ring_animation_frame = 0;
    vdp_control = 0x8f02;

    {
        register struct RenderGroup *group;
        register unsigned char *pixels;

        part = (struct RenderPart *)description;
        part = (struct RenderPart *)((unsigned char *)part
            + description->offsets.narrow[9]);
        part = (struct RenderPart *)((unsigned char *)part + 4);
        pixels = (unsigned char *)(part + 1);
        index = AllocateBlock(4);
        group = (struct RenderGroup *)((unsigned char *)&node_groups
            + (short)(index * sizeof(struct RenderGroup)));
        UploadBitmapTiles(group->start, pixels, &part->height);
        group->keep_active = 1;
        ring_frame_tiles[0] = group->start - 0x2000;

        part = (struct RenderPart *)description;
        part = (struct RenderPart *)((unsigned char *)part
            + description->offsets.narrow[10]);
        part = (struct RenderPart *)((unsigned char *)part + 4);
        pixels = (unsigned char *)(part + 1);
        index = AllocateBlock(4);
        group = (struct RenderGroup *)((unsigned char *)&node_groups
            + (short)(index * sizeof(struct RenderGroup)));
        UploadBitmapTiles(group->start, pixels, &part->height);
        group->keep_active = 1;
        ring_frame_tiles[1] = group->start - 0x2000;

        part = (struct RenderPart *)description;
        part = (struct RenderPart *)((unsigned char *)part
            + description->offsets.narrow[11]);
        part = (struct RenderPart *)((unsigned char *)part + 4);
        pixels = (unsigned char *)(part + 1);
        index = AllocateBlock(2);
        group = (struct RenderGroup *)((unsigned char *)&node_groups
            + (short)(index * sizeof(struct RenderGroup)));
        UploadBitmapTiles(group->start, pixels, &part->height);
        group->keep_active = 1;
        ring_frame_tiles[2] = group->start - 0x2000;

        part = (struct RenderPart *)description;
        part = (struct RenderPart *)((unsigned char *)part
            + description->offsets.narrow[19]);
        part = (struct RenderPart *)((unsigned char *)part + 4);
        pixels = (unsigned char *)(part + 1);
        index = AllocateBlock(4);
        group = (struct RenderGroup *)((unsigned char *)&node_groups
            + (short)(index * sizeof(struct RenderGroup)));
        UploadBitmapTiles(group->start, pixels, &part->height);
        group->keep_active = 1;
        ring_effect_tiles[0] = group->start - 0x2000;

        part = (struct RenderPart *)description;
        part = (struct RenderPart *)((unsigned char *)part
            + description->offsets.narrow[18]);
        part = (struct RenderPart *)((unsigned char *)part + 4);
        pixels = (unsigned char *)(part + 1);
        index = AllocateBlock(4);
        group = (struct RenderGroup *)((unsigned char *)&node_groups
            + (short)(index * sizeof(struct RenderGroup)));
        UploadBitmapTiles(group->start, pixels, &part->height);
        group->keep_active = 1;
        ring_effect_tiles[1] = group->start - 0x2000;

        part = (struct RenderPart *)description;
        part = (struct RenderPart *)((unsigned char *)part
            + description->offsets.narrow[17]);
        part = (struct RenderPart *)((unsigned char *)part + 4);
        pixels = (unsigned char *)(part + 1);
        index = AllocateBlock(4);
        group = (struct RenderGroup *)((unsigned char *)&node_groups
            + (short)(index * sizeof(struct RenderGroup)));
        UploadBitmapTiles(group->start, pixels, &part->height);
        group->keep_active = 1;
        ring_effect_tiles[2] = group->start - 0x2000;
    }
}

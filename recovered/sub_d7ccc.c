#include "render.h"
#include "idxnodes.h"
#include "nodecmd.h"

extern unsigned char FindRenderGroupByOwner(unsigned long owner);
extern unsigned char AllocateBlock(short size);
extern unsigned char render_disable_clipping;

void DrawRenderObjectFrame(struct SpriteRenderObject *object, unsigned short frame)
{
    struct RenderPart *parts;
    short part_count;
    short part_y;
    short screen_x;
    short screen_y;
    unsigned short attributes;
    unsigned short tile_start;
    unsigned char same_frame;
    struct RenderDescription *description;
    register short index;
    register unsigned short tile_width;
    unsigned short frame_index;
    register short height;
    unsigned long owner;
    register short part_x;
    unsigned char group_index;
    register short half_width;
    register unsigned short tile_height;
    /* The group, upload-part and node-index phases share one cursor. */
    register void *cursor;
    /* Upload pixels and indexed nodes have disjoint lifetimes. */
    register unsigned char *pixels;
    struct IndexedNode *node;
    register struct NodeCommand *command;

retry:
    if (!object->description) {
        return;
    }
    if (frame == 0x3fff) {
        ReleaseRenderTiles(object);
        same_frame = 0;
        index = 0;
        goto retire_unused;
    }

    frame_index = frame & 0x3fff;
    description = object->description;
    if ((long)frame_index >= description->frame_count) {
        return;
    }
    attributes = ((unsigned short)object->layer << 13) + ((frame & 0x8000) >> 4)
                 + ((frame & 0x4000) >> 2);
    parts = (struct RenderPart *)((unsigned char *)object->description
            + ((description->flags & 2)
               ? object->description->offsets.wide[frame_index]
               : object->description->offsets.narrow[frame_index]));
    part_count = *(short *)parts;
    index = ((short *)parts)[1];
    parts = (struct RenderPart *)((unsigned char *)parts + 4);
    owner = (unsigned long)object->description + frame_index;
    same_frame = ((object->frame & ~0xc000) == (long)frame_index
                  && object->group_index != 255);
    if (same_frame) {
        tile_start = ((struct RenderGroup *)((unsigned char *)&node_groups
                     + (short)(object->group_index * sizeof(struct RenderGroup))))->start;
    } else {
        group_index = FindRenderGroupByOwner(owner);
        if (group_index != 255) {
            ReleaseRenderTiles(object);
            object->group_index = group_index;
            cursor = (struct RenderGroup *)((unsigned char *)&node_groups
                    + (short)(group_index * sizeof(struct RenderGroup)));
            object->previous = 0;
            object->next = ((struct RenderGroup *)cursor)->head;
            object->next->previous = object;
            ((struct RenderGroup *)cursor)->head = object;
            tile_start = ((struct RenderGroup *)cursor)->start;
        } else {
            group_index = AllocateBlock(index);
            if (group_index == 255) {
                if (object->group_index == 255 || object->next || object->previous) {
                    return;
                }
                if (((struct RenderGroup *)(cursor = (unsigned char *)&node_groups
                        + (short)(object->group_index * sizeof(struct RenderGroup))))->keep_active) {
                    return;
                }
                ((struct RenderGroup *)cursor)->active = 0;
                object->group_index = 255;
                group_index = AllocateBlock(index);
                if (group_index == 255) {
                    frame = object->frame;
                    goto retry;
                }
            }
            ReleaseRenderTiles(object);
            object->group_index = group_index;
            cursor = (struct RenderGroup *)((unsigned char *)&node_groups
                    + (short)(group_index * sizeof(struct RenderGroup)));
            ((struct RenderGroup *)cursor)->owner = owner;
            ((struct RenderGroup *)cursor)->head = object;
            tile_start = ((struct RenderGroup *)cursor)->start;
            object->next = 0;
            object->previous = 0;

            pixels = (unsigned char *)(parts + part_count);
            part_x = tile_start;
            cursor = parts;
            for (index = 0; index < part_count; index++) {
                height = ((struct RenderPart *)cursor)->height;
                half_width = ((struct RenderPart *)cursor)->half_width;
                tile_width = (half_width * 2 + 7) >> 3;
                tile_height = (height + 7) >> 3;
                if (command_buffer_select) {
                    command = (struct NodeCommand *)((unsigned char *)&commands_a
                              + (short)(command_count_a++ * sizeof(struct NodeCommand)));
                } else {
                    command = (struct NodeCommand *)((unsigned char *)&commands_b
                              + (short)(command_count_b++ * sizeof(struct NodeCommand)));
                }
                command->kind = 0;
                command->count = part_x;
                command->source = pixels;
                command->dimensions = &((struct RenderPart *)cursor)->height;
                part_x += tile_height * tile_width;
                cursor = (struct RenderPart *)cursor + 1;
                pixels += (short)((unsigned short)height * (unsigned short)half_width);
            }
        }
    }

    for (index = 0; index < part_count; index++) {
        part_x = parts->x;
        part_y = parts->y;
        height = parts->height;
        half_width = parts->half_width;
        tile_width = (half_width * 2 + 7) >> 3;
        tile_height = (height + 7) >> 3;
        if ((short)frame < 0) {
            part_x = -part_x - (tile_width << 3);
        }
        cursor = &object->nodes[index];
        screen_x = part_x + object->x;
        screen_y = part_y + object->y;
        if (render_disable_clipping ||
            (screen_x <= 319 && (long)screen_x + (long)half_width * 2 >= 0
             && screen_y <= 223 && (long)screen_y + height > 24)) {
            if (*(unsigned char *)cursor == 255) {
                if ((*(unsigned char *)cursor = AllocHardwareSprite()) == 255) {
                    goto retire_unused;
                }
            }
            node = (struct IndexedNode *)((unsigned char *)&indexed_nodes
                   + (short)(*(unsigned char *)cursor * sizeof(struct IndexedNode)));
            if (command_buffer_select) {
                command = (struct NodeCommand *)((unsigned char *)&commands_a
                          + (short)(command_count_a++ * sizeof(struct NodeCommand)));
            } else {
                command = (struct NodeCommand *)((unsigned char *)&commands_b
                          + (short)(command_count_b++ * sizeof(struct NodeCommand)));
            }
            command->destination = *(unsigned char *)cursor * sizeof(struct IndexedNode) - 0x800;
            node->dimensions = (tile_width << 2) + tile_height - 5;
            command->kind = 1;
            command->y = object->y + part_y + 128;
            command->link = *(unsigned short *)&node->dimensions;
            command->count = tile_start + attributes;
            command->x = object->x + part_x + 128;
            node->priority = object->priority;
        } else if (*(unsigned char *)cursor != 255) {
            FreeHardwareSprite(*(unsigned char *)cursor);
            *(unsigned char *)cursor = 255;
        }
        tile_start += tile_height * tile_width;
        parts++;
    }

retire_unused:
    if (!same_frame) {
        for (; index < 20; index++) {
            if (*(unsigned char *)(cursor = &object->nodes[index]) != 255) {
                FreeHardwareSprite(*(unsigned char *)cursor);
                *(unsigned char *)cursor = 255;
            }
        }
    }
    object->frame = frame;
}

#include "rings.h"
#include "render.h"
#include "idxnodes.h"
#include "nodecmd.h"

extern volatile unsigned short vdp_control;
extern unsigned char ring_count;
extern unsigned char ring_animation_delay;
extern unsigned char ring_animation_frame;
extern unsigned char ring_frame_sequence[];
extern unsigned char ring_effect_sequence[];
extern short ring_frame_tiles[];
extern short ring_effect_tiles[];
extern short ring_frame_x_offsets[];
extern struct SpriteRenderObject sprite_render_objects[];
extern short sprite_clip_top;
extern short sprite_clip_bottom;
extern short sprite_clip_left;
extern short sprite_clip_right;
extern short camera_x;
extern short camera_y;

void UpdateRingSprites(void)
{
    unsigned char index;
    short x_offset;
    short effect_tile;
    short ring_tile;
    struct RingState *ring;
    struct SpriteRenderObject *render;
    struct NodeCommand *command;
    unsigned char *node_index;
    struct IndexedNode *node;

    vdp_control = 0x8f02;
    if (!--ring_animation_delay) {
        ring_animation_delay = 4;
        if (++ring_animation_frame > 3) {
            ring_animation_frame = 0;
        }
    }
    ring_tile = *(short *)((unsigned char *)&ring_frame_tiles
        + (short)(ring_frame_sequence[ring_animation_frame] * 2));
    x_offset = *(short *)((unsigned char *)&ring_frame_x_offsets
        + (short)(ring_animation_frame * 2));
    ring = ring_states;
    index = 0;
    while (index < ring_count) {
        if (!ring->collected) {
            render = &sprite_render_objects[ring->render_slot];
            node_index = render->nodes;
            if (ring->y > sprite_clip_top && ring->y < sprite_clip_bottom
                && ring->x < sprite_clip_right && ring->x > sprite_clip_left) {
                if (*node_index == 255) {
                    *node_index = AllocHardwareSprite();
                }
                node = (struct IndexedNode *)((unsigned char *)&indexed_nodes
                    + (short)(*node_index * sizeof(struct IndexedNode)));
                render->x = ring->x - camera_x;
                render->y = ring->y - camera_y;
                node->dimensions = 5;
                if (command_buffer_select) {
                    command = (struct NodeCommand *)((unsigned char *)&commands_a
                        + (short)(command_count_a++ * sizeof(struct NodeCommand)));
                } else {
                    command = (struct NodeCommand *)((unsigned char *)&commands_b
                        + (short)(command_count_b++ * sizeof(struct NodeCommand)));
                }
                command->kind = 1;
                command->destination = *node_index * sizeof(struct IndexedNode) - 0x800;
                command->y = render->y + 0x70;
                command->x = render->x + x_offset + 0x78;
                command->count = ring_tile;
                node->priority = render->priority;
            } else if (*node_index != 255) {
                FreeHardwareSprite(*node_index);
                *node_index = 255;
            }
        } else if (ring->collect_effect_timer) {
            render = &sprite_render_objects[ring->render_slot];
            node_index = render->nodes;
            node = (struct IndexedNode *)((unsigned char *)&indexed_nodes
                + (short)(*node_index * sizeof(struct IndexedNode)));
            effect_tile = *(short *)((unsigned char *)&ring_effect_tiles
                + (short)(ring_effect_sequence[(short)ring->collect_effect_timer] * 2));
            render->x = ring->x - camera_x;
            render->y = ring->y - camera_y;
            node->dimensions = 5;
            if (command_buffer_select) {
                command = (struct NodeCommand *)((unsigned char *)&commands_a
                    + (short)(command_count_a++ * sizeof(struct NodeCommand)));
            } else {
                command = (struct NodeCommand *)((unsigned char *)&commands_b
                    + (short)(command_count_b++ * sizeof(struct NodeCommand)));
            }
            command->kind = 1;
            command->destination = *node_index * sizeof(struct IndexedNode) - 0x800;
            command->y = render->y + 0x70;
            command->x = render->x + x_offset + 0x78;
            command->count = effect_tile;
            node->priority = render->priority;
            if (!--ring->collect_effect_timer) {
                ring->render_slot = 0;
                FreeHardwareSprite(*node_index);
                render->description = 0;
                ring->collect_effect_timer = 0;
            }
        }
        ring++;
        index++;
    }
}

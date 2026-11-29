#ifndef RENDER_H
#define RENDER_H

/* ROM descriptions select frames through either word or long byte offsets. */
struct RenderDescription {
    short frame_count;
    unsigned short flags;
    union {
        unsigned long wide[1];
        unsigned short narrow[1];
    } offsets;
};

struct RenderPart {
    short x;
    short y;
    signed char height;
    signed char half_width;
};

struct SpriteRenderObject {
    short x;
    short y;
    short priority;
    short layer;
    unsigned short frame;
    struct RenderDescription *description;
    unsigned char nodes[20];
    unsigned char group_index;
    unsigned char unknown_23;
    struct SpriteRenderObject *next;
    struct SpriteRenderObject *previous;
};

struct RenderGroup {
    unsigned char active;
    unsigned char keep_active;
    unsigned char next;
    unsigned char free_next;
    unsigned short start;
    short size;
    unsigned long owner;
    struct SpriteRenderObject *head;
};

extern struct RenderGroup node_groups[256];
void ReleaseRenderTiles(struct SpriteRenderObject *object);
void DrawRenderObjectFrame(struct SpriteRenderObject *object, unsigned short frame);

#endif

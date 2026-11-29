#include "rings.h"
#include "render.h"

extern unsigned char ring_count;
extern struct SpriteRenderObject sprite_render_objects[];
extern struct RenderDescription ring_description;
extern short FindFreeObjectSlot(short start);
extern void InitRenderObject(struct SpriteRenderObject *object, short x, short y,
                     short layer, short priority,
                     struct RenderDescription *description);

void CreateRing(long index, short x, short y)
{
    unsigned char slot;
    struct RingState *ring;

    slot = ring_count++;
    *(short *)((unsigned char *)&ring_lookup + (short)(index * 2)) = slot;
    ring = (struct RingState *)((unsigned char *)&ring_states
        + (short)(slot * sizeof(struct RingState)));
    InitRenderObject(&sprite_render_objects[ring->render_slot = FindFreeObjectSlot(0)],
              (short)x, (short)y, 7, 0, &ring_description);
    ring->x = x;
    ring->y = y;
}

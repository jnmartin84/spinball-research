#include "rings.h"

void MarkRingCollected(long index)
{
    struct RingState *ring;

    ring = (struct RingState *)((unsigned char *)&ring_states
        + (short)(*(short *)((unsigned char *)&ring_lookup + (short)(index * 2))
                  * sizeof(struct RingState)));
    ring->collected = 1;
    ring->collect_effect_timer = 0x15;
}

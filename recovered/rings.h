#ifndef RINGS_H
#define RINGS_H

/* Eight-byte ring record shared by creation, collection and rendering. */
struct RingState {
    unsigned char render_slot;
    unsigned char unknown_01;
    short x;
    short y;
    unsigned char collected;
    unsigned char collect_effect_timer; /* frames left of the collect effect */
};

extern short ring_lookup[];
extern struct RingState ring_states[];

#endif

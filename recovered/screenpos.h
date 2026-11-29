#ifndef SCREENPOS_H
#define SCREENPOS_H

/* GetScreenSpritePosition's ten-byte result (five word stores). */
struct ScreenSpritePosition {
    short x;
    short y;
    short depth;
    short attributes;
    short state;
};

extern struct ScreenSpritePosition GetScreenSpritePosition(long handle);

#endif

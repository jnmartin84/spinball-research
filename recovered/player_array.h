#ifndef PLAYER_ARRAY_VIEW_H
#define PLAYER_ARRAY_VIEW_H

#include "player.h"

/* Preserve the signed-word byte offset within the complete player array. */
#define PLAYER_ARRAY_AT(index) ((struct Player *)((unsigned char *)&players + \
    (short)((index) * sizeof(struct Player))))

#endif

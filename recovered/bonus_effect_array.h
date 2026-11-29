#ifndef BONUS_EFFECT_ARRAY_H
#define BONUS_EFFECT_ARRAY_H

#include "bonus_effects.h"

/* Preserve the signed-word offset within the complete effect array. */
#define BONUS_EFFECT_ARRAY_AT(index) ((struct BonusObject *) \
    ((unsigned char *)&bonus_effects + \
     (short)((short)(index) * sizeof(struct BonusObject))))

#endif

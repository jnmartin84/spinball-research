#ifndef BONUS_RENDER_ARRAY_H
#define BONUS_RENDER_ARRAY_H

#include "bonus_renderer.h"

/* The byte views cover each complete array, retaining the word offsets. */
#define BONUS_RENDER_ARRAY_ORDER(index) ((short)*(long *) \
    ((unsigned char *)&bonus_sort_order + (short)((index) * sizeof(long))))
#define BONUS_RENDER_ARRAY_MOTION(index) (*(struct BonusMotion *) \
    ((unsigned char *)&bonus_all_motion + \
     (short)(BONUS_RENDER_ARRAY_ORDER(index) * sizeof(struct BonusMotion))))

#endif

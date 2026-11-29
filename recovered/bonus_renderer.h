#ifndef BONUS_RENDERER_H
#define BONUS_RENDERER_H
#include "bonus_records.h"

#include "bonus_sort.h"

struct BonusSpriteEntry {
    short y;
    unsigned char size;
    unsigned char next;
    unsigned short tiles;
    short x;
};
extern struct BonusMotion bonus_all_motion[];
extern struct BonusSpriteEntry bonus_sprite_entries[];
extern long bonus_sprite_count;
extern short bonus_shake_offset;

#define BONUS_RENDER_ORDER(index) ((short)*(long *) \
    ((unsigned char *)bonus_sort_order + (short)((index) * sizeof(long))))
#define BONUS_RENDER_MOTION(index) (*(struct BonusMotion *) \
    ((unsigned char *)bonus_all_motion + \
     (short)(BONUS_RENDER_ORDER(index) * sizeof(struct BonusMotion))))
#define BONUS_SPRITE_OFFSET ((short)((short)bonus_sprite_count * \
                                    sizeof(struct BonusSpriteEntry)))
void SortBonusMotionsByY(void);

#endif

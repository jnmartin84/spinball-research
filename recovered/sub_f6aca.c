#include "bonus_effect_array.h"

void SpawnBonusFastExplosion(short x, short y)
{
    long index;
    struct BonusObject *effect;

    index = FindBonusEffectSlot();
    *(short *)((unsigned char *)&bonus_effect_timers +
        (short)((short)index * sizeof(short))) = 7;
    (effect = BONUS_EFFECT_ARRAY_AT(index))->attributes = bonus_effect_tiles + 0x4000U;
    effect->description = bonus_effect_description;
    effect->x = x;
    effect->y = y;
    effect->frame = 0;
    effect->delay = 0;
    effect->animation = bonus_fast_explosion_animation;
}

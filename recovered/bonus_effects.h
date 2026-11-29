#ifndef BONUS_EFFECTS_H
#define BONUS_EFFECTS_H
#include "bonus_records.h"

extern short bonus_effect_timers[5];
extern struct BonusObject bonus_effects[5];
extern unsigned short bonus_effect_tiles;
extern unsigned short bonus_special_effect_tiles;
extern const unsigned char bonus_effect_description[];
extern const unsigned char bonus_special_effect_description[];
extern const unsigned char bonus_explosion_animation[];
extern const unsigned char bonus_fast_explosion_animation[];
extern const unsigned char bonus_hit_spark_animation[];
extern const unsigned char bonus_steam_puff_animation[];

#define BONUS_EFFECT_AT(index) ((struct BonusObject *) \
    ((unsigned char *)bonus_effects + (short)((short)(index) * sizeof(struct BonusObject))))

long FindBonusEffectSlot(void);

#endif

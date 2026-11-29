#include "bonus_effect_renderer.h"

void DrawBonusEffects(void)
{
    register struct BonusSpriteEntry *entry;
    register struct BonusObject *object;
    register const short *description;
    const short *x_offset;
    short word;
    short part;
    short y;
    short index;
    short x;
    short width;

    TickBonusEffectTimers();
    entry = (struct BonusSpriteEntry *)((unsigned char *)&bonus_sprite_entries +
                                       BONUS_SPRITE_OFFSET);
    for (index = 0; index < 5; index++) {
        if (BONUS_EFFECT_AT(index)->x) {
            AnimateBonusObject((struct BonusObject *)BONUS_EFFECT_AT(index));
            object = BONUS_EFFECT_AT(index);
            description = object->description;
            word = description[2];
            width = description[1];
            y = object->y - word;
            if (y > 32 && y < 380) {
                word = 3;
                x = object->x;
                part = 0;
                x_offset = description + (long)word + 3;
                while (part < description[0]) {
                    entry->y = description[(long)word] + y;
                    entry->tiles = description[(long)word + 2] +
                                   object->attributes;
                    entry->size = description[(long)word + 1];
                    entry->next = (unsigned char)bonus_sprite_count + 1;
                    if ((entry->x = x + *x_offset - width +
                         bonus_shake_offset) & 0x1ff) {
                        ++*(unsigned long *)&bonus_sprite_count;
                        entry++;
                        x_offset += 4;
                        word += 4;
                    }
                    part++;
                }
            }
        }
    }
}

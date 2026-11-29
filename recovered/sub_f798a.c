#include "bonus_render_array.h"

void BuildBonusSpriteList(void)
{
    register struct BonusSpriteEntry *entry;
    register struct BonusObject *object;
    const short *description;
    const short *x_offset;
    short word;
    short part;
    short y;
    short x;
    short width;
    short index;

    SortBonusMotionsByY();
    entry = (struct BonusSpriteEntry *)((unsigned char *)&bonus_sprite_entries +
                                       BONUS_SPRITE_OFFSET);
    for (index = 0; (long)index < bonus_sort_count; index++) {
        if (BONUS_RENDER_ARRAY_MOTION(index).state >= 0) {
            object = BONUS_RENDER_ARRAY_MOTION(index).object;
            do {
                description = object->description;
                word = description[2];
                width = description[1];
                y = object->y - word + 128;
                if (y > 32 && y < 380) {
                    word = 3;
                    x = object->x + 128;
                    part = 0;
                    x_offset = description + (long)word + 3;
                    while (part < description[0]) {
                        entry->y = description[(long)word] + y;
                        entry->tiles = description[(long)word + 2] +
                                       object->attributes;
                        entry->size = description[(long)word + 1];
                        entry->next = (unsigned char)bonus_sprite_count + 1;
                        if ((entry->x = (object->attributes & 0x800) ?
                            x - *x_offset + width - ((entry->size * 2) & 0x18) +
                                bonus_shake_offset - 8 :
                            x + *x_offset - width + bonus_shake_offset) & 0x1ff) {
                            ++*(unsigned long *)&bonus_sprite_count;
                            entry++;
                            x_offset += 4;
                            word += 4;
                        }
                        part++;
                    }
                }
                object = object->next;
            } while (object);
        }
    }
    entry = (struct BonusSpriteEntry *)((unsigned long)bonus_sprite_entries
        - sizeof(struct BonusSpriteEntry) + (unsigned long)(long)BONUS_SPRITE_OFFSET);
    entry->next = 0;
}

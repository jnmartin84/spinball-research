#include "ending1.h"

void UpdateLavaPowerhouseCollapse(void)
{
    /* Reuse phase temporaries for position, saved flags and motion. */
    short value;
    short y;
    short index;
    struct Sprite *cursor;
    struct LevelObject *object;
    long (*random_range)(short, short) = RandomRange;
    unsigned short *flags = &vblank_flags;

    collapse_frame++;
    if (collapse_frame < 300) {
        if (!(short)RandomBelow(9 - (short)((long)(unsigned short)collapse_frame / 30))) {
            switch (index = (short)((long)(y = random_range(144, 272)) >> 3)) {
            case 29:
            case 30:
                value = random_range(696, 832);
                break;
            case 31:
                value = random_range(704, 824);
                break;
            case 32:
                value = random_range(728, 800);
                break;
            case 33:
                value = random_range(744, 784);
                break;
            case 34:
                value = random_range(760, 768);
                break;
            default:
                value = random_range(688, 840);
                break;
            }
            index = (((index << 7) + (short)((long)value >> 3) * 2)
                       & 0x0fff) + 0xe000;
            object = &level_objects[(long)collapse_object_cursor];
            object->sprite = 0;
            if ((short)CreateObjectSprite(object, ending_burst_description)) {
                cursor = object->sprite;
                cursor->limit_x = 48;
                cursor->limit_y = 48;
                cursor->x = value;
                cursor->y = y + 24;
                cursor->render->priority = random_range(15, 100);
            }
            object++;
            object->sprite = 0;
            if ((short)CreateObjectSprite(object, lava_debris_description)) {
                cursor = object->sprite;
                cursor->limit_x = 32;
                cursor->limit_y = 32;
                cursor->x = value;
                cursor->y = y + 16;
                object->active = 1;
                object->state_09 = RandomNext() & 1;
            }
            if ((collapse_object_cursor += 2) >= 250) {
                collapse_object_cursor = 0;
                collapse_debris_count = 250;
            } else if (collapse_debris_count < 250) {
                collapse_debris_count = collapse_object_cursor;
            }
            value = *flags;
            *flags = 0;
            SetVRAMWriteAddr(index);
            vdp_data = *flags;
            *flags = value;
            screen_shake_timer += 6;
        }
        {
            index = 1;
            cursor = (struct Sprite *)&level_objects[(long)index];
            while (index < collapse_debris_count) {
                if (((struct LevelObject *)cursor)->active &&
                    ((struct LevelObject *)cursor)->sprite) {
                    value = ending_motion_x[
                        ((struct LevelObject *)cursor)->state_0c];
                    ((struct LevelObject *)cursor)->sprite->x +=
                        ((struct LevelObject *)cursor)->state_09 ? value : -value;
                    ((struct LevelObject *)cursor)->sprite->y +=
                        ending_motion_y[((struct LevelObject *)cursor)->state_0c];
                    ((struct LevelObject *)cursor)->state_0c++;
                    if (((struct LevelObject *)cursor)->state_0c >= 50) {
                        DeleteObjectSprite((struct LevelObject *)cursor);
                        ((struct LevelObject *)cursor)->active = 0;
                    }
                }
                cursor = (struct Sprite *)
                    ((struct LevelObject *)cursor + 2);
                index += 2;
            }
        }
    } else {
        SetGameMode(5);
    }
}

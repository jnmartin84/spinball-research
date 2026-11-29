#include "ending2.h"

void UpdateMachineCollapse(void)
{
    /* Phase temporaries hold position, saved flags and particle motion. */
    register short value;
    register short motion;
    short address;
    register struct Sprite *cursor;
    register struct LevelObject *object;
    register unsigned short *flags = &vblank_flags;
    short *count = &collapse_debris_count;

    collapse_frame++;
    if (collapse_frame < 300) {
        if (!(short)RandomBelow(9 - (short)((long)(unsigned short)collapse_frame / 30))) {
            motion = RandomRange(136, 216);
            value = RandomRange(680, 792);
            address = ((short)((long)motion >> 3) << 7)
                      + (short)((long)value >> 3) * 2;
            address &= 0x0fff;
            address = (unsigned short)address + 0xe000U;
            object = &level_objects[(long)collapse_object_cursor];
            object->sprite = 0;
            if ((short)CreateObjectSprite(object, ending_burst_description)) {
                cursor = object->sprite;
                cursor->limit_x = 48;
                cursor->limit_y = 48;
                cursor->x = value;
                cursor->y = motion + 24;
                cursor->render->priority = RandomRange(15, 100);
            }
            object++;
            object->sprite = 0;
            if ((short)CreateObjectSprite(object, machine_debris_description)) {
                cursor = object->sprite;
                cursor->limit_x = 32;
                cursor->limit_y = 32;
                cursor->x = value;
                cursor->y = motion + 16;
                object->active = 1;
                object->state_09 = RandomNext() & 1;
            }
            if ((collapse_object_cursor += 2) >= 250) {
                collapse_object_cursor = 0;
                *count = 250;
            } else if (*count < 250) {
                *count = collapse_object_cursor;
            }
            value = *flags;
            *flags = 0;
            SetVRAMWriteAddr(address);
            vdp_data = *flags;
            *flags = value;
            screen_shake_timer += 6;
        }
        {
            value = 1;
            cursor = (struct Sprite *)&level_objects[(long)value];
            while (value < *count) {
                if (((struct LevelObject *)cursor)->active &&
                    ((struct LevelObject *)cursor)->sprite) {
                    motion = ending_motion_x[
                        ((struct LevelObject *)cursor)->state_0c];
                    ((struct LevelObject *)cursor)->sprite->x +=
                        ((struct LevelObject *)cursor)->state_09 ? motion : -motion;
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
                value += 2;
            }
        }
    } else {
        SetGameMode(5);
    }
}

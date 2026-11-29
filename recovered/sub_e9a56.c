#include "ending.h"

void UpdateToxicCavesCollapse(void)
{
    /* Phase temporaries hold position, saved flags and particle motion. */
    register short value;
    register short motion;
    short address;
    struct Sprite *cursor;
    struct LevelObject *object;
    unsigned short *flags = &vblank_flags;
    void (*set_address)(unsigned short) = SetVRAMWriteAddr;

    collapse_frame++;
    if (collapse_frame < 300) {
        if (!(short)RandomBelow(9 - (short)((long)(unsigned short)collapse_frame / 30))) {
            motion = RandomRange(152, 200);
            value = RandomRange(560, 720);
            address = ((short)((long)motion >> 3) << 7)
                      + (short)((long)value >> 3) * 2;
            address &= 0x0fff;
            address = (unsigned short)address + 0xc000U;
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
            if ((short)CreateObjectSprite(object, toxic_debris_description)) {
                cursor = object->sprite;
                cursor->limit_x = 24;
                cursor->limit_y = 32;
                cursor->x = value;
                cursor->y = motion + 16;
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
            set_address(address);
            vdp_data = *flags;
            set_address(address + 2);
            vdp_data = *flags;
            set_address(address + 128);
            vdp_data = *flags;
            set_address(address + 130);
            vdp_data = *flags;
            *flags = value;
            screen_shake_timer += 6;
        }
        {
            value = 1;
            cursor = (struct Sprite *)&level_objects[(long)value];
            while (value < collapse_debris_count) {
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

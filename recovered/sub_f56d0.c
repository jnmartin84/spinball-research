#include "stormupd.h"

void UpdateEruptionEffect(long x_step, long y_step)
{
    struct ScreenSpritePosition position;
    long index;
    long velocity;
    register short previous_y;
    union ScreenStormColor *palette = screen_storm_palette.colors;
    struct ScreenStormSprite *secondary = screen_storm_secondary;

    *(unsigned short *)&screen_effect_x += (unsigned long)x_step;
    *(unsigned short *)&screen_effect_y += (unsigned long)y_step;
    if (screen_storm_countdown-- < 0) {
        LoadPaletteTo(16, 16, (const struct FadeColor *)palette);
    }
    /* The original tests a stack word captured before any query fills this
     * local result. Preserve that machine-state input explicitly. The frame
     * offset and allocated output register require complete-byte validation. */
    index = 0;
    asm(void, " move.w -8(a6),`previous_y`");
    do {
        if (screen_storm_sprites[index].phase > 5) {
            DeleteScreenSprite(screen_storm_sprites[index].handle);
            screen_storm_sprites[index].phase = 0;
            screen_storm_sprites[index].countdown = 6;
            screen_storm_sprites[index].flags = 0xC000;
            velocity = (short)RandomRange(-5, 5);
            if (velocity < 0) {
                velocity -= 2;
            } else {
                velocity += 2;
            }
            screen_storm_sprites[index].flags |= (velocity * 16) & 0xFF;
            screen_storm_sprites[index].handle = CreateScreenSprite(
                screen_storm_frames[0],
                screen_effect_x + (long)(signed char)screen_storm_sprites[index].flags * 4,
                screen_effect_y, screen_effect_depth, screen_effect_attributes.raw);
        } else if (screen_storm_sprites[index].phase > 2) {
            UpdateScreenSprite(screen_storm_sprites[index].handle,
                      screen_storm_frames[screen_storm_sprites[index].phase],
                      0, 0, 0, screen_effect_attributes.raw);
            if (--screen_storm_sprites[index].countdown < 0) {
                screen_storm_sprites[index].phase++;
                screen_storm_sprites[index].countdown = 6;
            }
        } else {
            position = GetScreenSpritePosition(screen_storm_sprites[index].handle);
            if (previous_y > 3200) {
                screen_storm_sprites[index].phase = 3;
                screen_storm_sprites[index].countdown = 6;
                GEMSStartSong(102);
            } else {
                UpdateScreenSprite(screen_storm_sprites[index].handle,
                          screen_storm_frames[screen_storm_sprites[index].phase],
                          (long)(signed char)screen_storm_sprites[index].flags / 8,
                          (long)(short)screen_storm_sprites[index].flags >> 8,
                          0, screen_effect_attributes.raw);
                screen_storm_sprites[index].flags += 0x200;
                if (--screen_storm_sprites[index].countdown < 0) {
                    if (screen_storm_sprites[index].phase == 2) {
                        screen_storm_sprites[index].phase = 0;
                    } else {
                        screen_storm_sprites[index].phase++;
                    }
                    screen_storm_sprites[index].countdown = 6;
                }
            }
        }
        index++;
    } while (index < 12);
    for (index = 0; index < 10; index++) {
        if (secondary[index].phase > 2) {
            DeleteScreenSprite(secondary[index].handle);
            secondary[index].phase = 0;
            secondary[index].countdown = 6;
            secondary[index].handle = CreateScreenSprite(
                screen_storm_secondary_frames[0],
                (long)(short)RandomRange(-100, 100) * 16 + screen_effect_x,
                2720, screen_effect_depth + 32, screen_effect_attributes.raw);
        } else {
            UpdateScreenSprite(secondary[index].handle,
                      screen_storm_secondary_frames[secondary[index].phase],
                      0, 0, 0, screen_effect_attributes.raw);
            if (--secondary[index].countdown < 0) {
                secondary[index].phase++;
                secondary[index].countdown = 6;
            }
        }
    }
    if (screen_storm_countdown < 0) {
        if (screen_storm_interval > 0) {
            for (index = 0; index < 16; index++) {
                palette[index].raw = screen_storm_initial_palette.colors[index].raw;
                palette[index].channels.red = screen_storm_initial_palette.colors[index].channels.red
                    + (15 - screen_storm_initial_palette.colors[index].channels.red) * screen_storm_interval / 32;
            }
            if (--screen_storm_interval == 0) {
                screen_storm_interval = -32;
                screen_storm_countdown = 120 - screen_effect_y / 16;
            }
        } else if (screen_storm_interval < 0) {
            for (index = 0; index < 16; index++) {
                palette[index].raw = screen_storm_initial_palette.colors[index].raw;
                palette[index].channels.red = 15
                    + (15 - screen_storm_initial_palette.colors[index].channels.red) * screen_storm_interval / 32;
            }
            if (++screen_storm_interval == 0) {
                screen_storm_interval = 32;
            }
        }
    }
}

#include "scrstorm.h"

void StartEruptionEffect(long x, long y, long depth)
{
    long index;
    struct ScreenStormPalette *palette = &screen_storm_palette;
    struct ScreenStormSprite *secondary = screen_storm_secondary;

    screen_effect_x = x;
    screen_effect_y = y;
    screen_effect_depth = depth;
    screen_storm_countdown = 0;
    screen_storm_interval = 32;
    *palette = screen_storm_initial_palette;
    screen_storm_sprites[0].phase = 0;
    screen_storm_sprites[0].countdown = 6;
    screen_storm_sprites[0].flags = 0xD000;
    screen_storm_sprites[0].handle = CreateScreenSprite(
        screen_storm_frames[0], screen_effect_x, screen_effect_y,
        screen_effect_depth, screen_effect_attributes.raw);
    for (index = 1; index < 12; index++) {
        screen_storm_sprites[index].phase = 5;
        screen_storm_sprites[index].countdown = index * 6;
        screen_storm_sprites[index].handle = CreateScreenSprite(
            screen_empty_frame, screen_effect_x, screen_effect_y,
            screen_effect_depth, screen_effect_attributes.raw);
    }
    for (index = 0; index < 10; index++) {
        secondary[index].phase = 2;
        secondary[index].countdown = (short)RandomRange(0, 6);
        secondary[index].handle = CreateScreenSprite(
            screen_empty_frame,
            (long)(short)RandomRange(-100, 100) * 16 + screen_effect_x,
            2720, screen_effect_depth + 32, screen_effect_attributes.raw);
    }
}

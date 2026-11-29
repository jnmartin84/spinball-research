#include "scrstorm.h"

void DeleteEruptionEffect(void)
{
    long index;
    struct ScreenStormSprite *secondary = screen_storm_secondary;

    for (index = 0; index < 12; index++) {
        DeleteScreenSprite(screen_storm_sprites[index].handle);
    }
    for (index = 0; index < 10; index++) {
        DeleteScreenSprite(secondary[index].handle);
    }
}

#include "scrspr.h"

void CreateCutsceneSprites(long *handles)
{
    long index;
    long alternate;

    index = 0;
    alternate = 6;
    while (index < 6) {
        handles[index] = CreateScreenSprite(screen_sprite_descriptions[index],
                                  2560, 1056, 160, selection_sprite_attributes);
        handles[alternate] = CreateScreenSprite(screen_sprite_descriptions[index],
                                      2560, 1056, 160, screen_alternate_attributes);
        index++;
        alternate++;
    }
}

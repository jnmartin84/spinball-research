#include "levelobj.h"

extern short camera_steps;
void SetPlayerAirborne(void);
void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
               unsigned char delay);

#define SELECTED_PLAYER ((struct Player *)((unsigned char *)&players + \
    (short)(current_player * sizeof(struct Player))))

void FinishTransporterArrival(struct LevelObject *object)
{
    if (object->active == 5 && !camera_steps) {
        struct Player *player;

        object->active = 0;
        player = SELECTED_PLAYER;
        player->velocity_x.value = 0;
        player->velocity_y.value = 0;
        SetPlayerAirborne();
        SetLevelSpriteAnimation(object->sprite, 1, 8);
    }
}

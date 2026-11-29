#include "collide.h"

extern void SetPlayerAirborne(void);

void CheckWalkedOffSurface(struct Player *player)
{
    struct CollisionShape *shape;
    short minimum_x;
    short maximum_x;

    shape = player->collision;
    minimum_x = shape->x < shape->horizontal.end_x
                ? shape->x : shape->horizontal.end_x;
    maximum_x = shape->x > shape->horizontal.end_x
                ? shape->x : shape->horizontal.end_x;
    if (minimum_x >= player->integer_x || maximum_x <= player->integer_x) {
        SetPlayerAirborne();
    }
}

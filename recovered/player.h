#ifndef PLAYER_H
#define PLAYER_H

#include "render.h"
#include "sprite.h"
#include "fixed.h"

union PlayerState {
    unsigned short flags;
    struct {
        unsigned char high;
        unsigned char low;
    } bytes;
};

struct Player {
    struct Sprite *sprite;
    long score;
    struct CollisionShape *collision;
    union PlayerState state;
    union FixedPosition predicted_x;
    union FixedPosition predicted_y;
    union FixedPosition current_x;
    union FixedPosition current_y;
    union FixedPosition velocity_x;
    union FixedPosition velocity_y;
    short integer_x;
    short integer_y;
    union FixedPosition speed;
    short angle;
    short level;
    struct LevelObject *emeralds[5];
    unsigned char lives;
    unsigned char emerald_count;
    unsigned char ring_count;
    unsigned char extra_balls;
    unsigned char jackpots;
    unsigned char unknown_4b;
};

struct SpawnPoint {
    short x;
    short y;
};

extern struct Player players[4];
extern short current_player;
extern short current_level;
extern short player_timer;
extern struct Sprite sprite_pool[];
extern unsigned char *player_animations[];
extern struct SpawnPoint spawn_points[4];
extern unsigned char player_sprite_template[];

extern long SpawnSprite(void *description, short x, short y, short depth,
                     unsigned long flags);
void SetPlayerAnimation(unsigned char animation, unsigned char delay);

#endif

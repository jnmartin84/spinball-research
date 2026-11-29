#include "player.h"

extern unsigned char CollideToxicCavesObjects(struct Player *player);
extern unsigned char CollideLavaPowerhouseObjects(struct Player *player);
extern unsigned char CollideMachineObjects(struct Player *player);
extern unsigned char CollideShowdownObjects(struct Player *player);

unsigned char CollideLevelObjects(struct Player *player)
{
    unsigned char result;

    /* The original only assigns result for the four playable levels. */
    switch (current_level) {
    case 0:
        result = CollideToxicCavesObjects(player);
        break;
    case 1:
        result = CollideLavaPowerhouseObjects(player);
        break;
    case 2:
        result = CollideMachineObjects(player);
        break;
    case 3:
        result = CollideShowdownObjects(player);
        break;
    }
    return result;
}

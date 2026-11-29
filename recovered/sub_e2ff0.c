#include "player.h"
#include "levelobj.h"

extern void SetPlayerAirborne(void);
extern void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
                     unsigned char delay);
extern void PlaySong(short song);

void EjectPlayerFromObject(long object_index)
{
    struct Player *player = (struct Player *)((unsigned char *)&players
        + (short)(current_player * sizeof(struct Player)));

    SetPlayerAirborne();
    player->velocity_y.value = -151552L;
    SetLevelSpriteAnimation(level_objects[object_index].sprite, 23, 8);
    PlaySong(0x60);
}

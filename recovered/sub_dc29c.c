#include "levelobj.h"

extern signed char total_emeralds[4];
extern short sequence_step;
extern void ShowEventMessage(short message);
extern void StartCameraPan(short x, short y, short frames);

void CollectEmerald(struct LevelObject *object)
{
    struct Player *player = (struct Player *)((unsigned char *)&players
        + (short)(current_player * sizeof(struct Player)));

    player->emeralds[(long)object->variant] = object;
    ShowEventMessage(total_emeralds[current_level] > (signed char)++player->emerald_count
               ? 100 : 101);
    player->state.flags = 0x611;
    player->velocity_x.value = 0;
    player->velocity_y.value = 0;
    StartCameraPan(160, 179, 20);
    sequence_step = 0;
}

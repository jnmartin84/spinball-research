#include "player.h"
#include "sound.h"

extern const char life_lost_message[];
extern const char game_over_message[];
extern void StartCameraPan(short x, short y, short frames);
extern void ClearMessages(void);
extern long ShowMessage(long kind, long mode, long effect, short hold_frames,
                      long end_effect, const char *text);

void LoseLife(void)
{
    struct Player *player = (struct Player *)((unsigned char *)&players
        + (short)(current_player * sizeof(struct Player)));

    player->velocity_x.value = player->velocity_x.value < 0 ? -0x6000L : 0x6000L;
    player->velocity_y.value = -0x1aaaaL;
    StartCameraPan(160, 168, 50);
    SetPlayerAnimation(3, 1);
    player->sprite->render->layer |= 4;
    player->state.bytes.high = 0x86;
    ClearMessages();
    if (--player->lives != 0) {
        ShowMessage(6, 2, 6, 120, 4, life_lost_message);
    } else {
        ShowMessage(6, 2, 3, 120, 6, game_over_message);
    }
    PlaySong(0x45);
}

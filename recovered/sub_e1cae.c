#include "levelobj.h"

extern void ClearMessages(void);
extern long ShowMessage(long kind, long mode, long effect, short hold_frames,
                      long end_effect, const char *text);
extern void PlayEventSong(short event);
extern char multiball_message[];
extern long game_mode;

void EnterMultiBall(struct LevelObject *object)
{
    ClearMessages();
    ShowMessage(6, 0, 1, 60, 5, multiball_message);
    PlayEventSong(13);
    SetPlayerPosition(object->x, object->y - 24);
    game_mode = 3;
    player_timer = 120;
}

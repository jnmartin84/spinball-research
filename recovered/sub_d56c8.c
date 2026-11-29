#include "sound.h"

void StopAllSound(void)
{
    GEMSStopAll();
    tracked_music_song = -1;
    tracked_event_song = -1;
}

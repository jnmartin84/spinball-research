#include "sound.h"

void StopEventSong(void)
{
    short *song = &tracked_event_song;

    if (*song >= 0) {
        GEMSStopSong(*song);
        *song = -1;
    }
}

#include "sound.h"

void StopMusic(void)
{
    short *song = &tracked_music_song;

    if (*song >= 0) {
        GEMSStopSong(*song);
        *song = -1;
    }
}

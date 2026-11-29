#include "sound.h"

void PlayEventSong(short song)
{
    if (sound_enabled) {
        StopEventSong();
        GEMSStartSong(song);
        tracked_event_song = song;
    }
}

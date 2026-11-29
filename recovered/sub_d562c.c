#include "sound.h"

void PlayMusic(short song)
{
    if (sound_enabled && music_enabled) {
        StopMusic();
        GEMSStartSong(song);
        tracked_music_song = song;
    }
}

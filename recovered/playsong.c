#include "sound.h"

void PlaySong(short song)
{
    if (sound_enabled) {
        GEMSStartSong(song);
    }
}

#ifndef SOUND_H
#define SOUND_H

/* Names describe observed use; original source symbols are not established. */
extern unsigned char sound_enabled;
extern unsigned char music_enabled;
extern short tracked_music_song;
extern short tracked_event_song;

extern void GEMSStartSong(short song);
extern void GEMSStopSong(short song);
extern void GEMSStopAll(void);

void PlaySong(short song);
void PlayMusic(short song);
void StopMusic(void);
void PlayEventSong(short song);
void StopEventSong(void);
void StopAllSound(void);

#endif

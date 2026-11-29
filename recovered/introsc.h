#ifndef INTROSC_H
#define INTROSC_H

#include "selectsc.h"
#include "sound.h"

extern const struct ScrollPlanes intro_vertical_initial;
extern const unsigned char intro_tiles[];
extern short intro_back_column;
extern short intro_back_row;
extern const void *intro_back_tilemap;
extern short intro_overlay_column;
extern short intro_overlay_row;
extern const void *intro_overlay_tilemap;
extern short intro_front_column;
extern short intro_front_row;
extern const void *intro_front_tilemap;
extern short intro_text_column;
extern short intro_text_row;
extern const void *intro_text_tilemap;
extern const unsigned short intro_palette[];
extern struct FadeColor intro_background_color;
extern unsigned char intro_scroll_handler[];
extern unsigned char intro_palette_handler[];
extern const unsigned char intro_script[];

extern void InitIntroScroll(void);
extern void AddVBlankCallback(void *handler);
extern void RemoveVBlankCallback(void *handler);
extern void DeleteIntroProjectiles(void);
extern void DeleteIntroTrail(void);
extern void DeleteIntroSpinBall(void);
extern void FadeScreenToBlack(long frames);
extern long RunIntroScript(void);

#endif

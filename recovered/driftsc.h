#ifndef DRIFTSC_H
#define DRIFTSC_H

#include "introsc.h"

extern const struct ScrollPlanes drift_horizontal_initial;
extern const struct ScrollPlanes drift_vertical_initial;
extern const struct FadeColor drift_highlight_color;
extern const unsigned char drift_screen_script[];

extern long RunCutsceneScreen(unsigned char mode);
extern long RunEndingDriftScene(void);
extern void CreateDriftSprites(void);
extern void DeleteDriftSprites(void);

#endif

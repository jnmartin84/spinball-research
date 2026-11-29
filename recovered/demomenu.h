#ifndef DEMOMENU_H
#define DEMOMENU_H

#include "launch.h"

extern volatile short controller_buttons;
extern unsigned short previous_controller_buttons;
extern unsigned char demo_inputs[];
extern long random_seed;
extern unsigned char ring_count;
extern short screen_shake_timer;

void StartGame(void);
void UpdateLevelEntry(void);
long PlayDemo(void);
long RunOpeningScreen(void);
long RunTitleScreen(long mode);
long RunIntroScreen(void);
long ShowHighScoreScreen(void);
void RunOptionsScreen(void);
void ResetSpriteSystem(void);
void FadeOutPalettes(void);
void FadeToWhite(void);

#endif

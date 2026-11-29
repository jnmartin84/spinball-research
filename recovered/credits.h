#ifndef CREDITS_H
#define CREDITS_H

#include "options.h"

extern unsigned char credits_sprite_definition[];
extern signed char credits_page_indices[100];
extern const char *credits_strings[];

void SetupCreditsScreen(void);
void RunCreditsScreen(void);
void DrawCreditsPage(short first_line);
void SetupTextPage(short rows);
short AdvanceTextPageRow(short row);
void WaitForPageText(short wait);
void SetMessageDisplayArea(short width, short address);
long ShowMessage(long kind, long mode, long effect, short hold_frames,
              long end_effect, const char *text);

#endif

#ifndef SELECTSC_H
#define SELECTSC_H

#include "palmenu.h"

#include "scrollplanes.h"

/* The original callee reads this two-byte aggregate at the argument start. */
struct ScreenAttributes {
    unsigned short bits;
};

extern const struct ScrollPlanes selection_horizontal_initial;
extern const struct ScrollPlanes selection_vertical_initial;
extern const unsigned char selection_tiles[];
extern short selection_back_column;
extern short selection_back_row;
extern const void *selection_back_tilemap;
extern short selection_front_column;
extern short selection_front_row;
extern const void *selection_front_tilemap;
extern const unsigned short selection_initial_palette[];
extern struct ScreenAttributes selection_sprite_attributes;
extern const unsigned char selection_sprite_description[];
extern const unsigned char selection_intro_script[];
extern const unsigned char selection_prompt_script[];
extern const unsigned char selection_exit_script[];

extern void SetScreenVBlankMode(long enabled);
extern void InitVDPForGame(void);
extern void VDPIntControl(long vertical, long horizontal);
extern void UploadHScroll(const struct ScrollPlanes *scroll);
extern void UploadVScroll(const short *scroll);
extern void LoadUncOrComp2Tiles(const void *tiles);
extern void DrawTilemapB(const void *tilemap, long column, long row);
extern void DrawTilemapA(const void *tilemap, long column, long row);
extern void LoadPalette(const unsigned short *palette);
/* The caller preserves and passes the complete opaque handle register. */
extern long CreateScreenSprite(const void *description, long x, long y, long depth,
                     struct ScreenAttributes attributes);
extern void TurnDisplayOn(void);
extern void ForceUnholdButton(long mask);
extern long RunScreenScript(const void *script, long frames);
extern void GEMSStopAll(void);
extern long RunTitleMenu(void);
extern void DeleteScreenSprite(long handle);
extern void TurnDisplayOff(void);

#endif

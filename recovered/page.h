#ifndef PAGE_H
#define PAGE_H

#include "credits.h"
#include "palettes.h"

/* Inferred page and plane data interfaces, bound to original ROM/RAM. */
extern const unsigned short *background_map;
extern const unsigned short *background_definitions;
extern unsigned short plane_tile_offset;
extern const unsigned short page_background_map[];
extern const unsigned short page_background_definitions[];
extern short page_palette_ids[4];
extern unsigned char skip_cell_visibility;
extern unsigned short vblank_flags;
extern volatile unsigned short vdp_data;

void DrawPageBackground(void);
void DrawMapColumn(short column, short row, unsigned short address);
void SetVRAMWriteAddr(unsigned short address);
void RequestPaletteUpload(short slot);
void SortHardwareSprites(void);
void FlipCommandBuffers(void);
void InitMessageDisplay(short width, unsigned short address, unsigned char mode);
void UpdateMessageDisplay(void);
void UpdateSprites(void);
void SetBackdropColor(short color);
void SetPaletteId(short slot, short palette_id);
void FadeInPalettes(void);
void FadeOutPalettes(void);

#endif

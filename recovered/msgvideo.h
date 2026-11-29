#ifndef MSGVIDEO_H
#define MSGVIDEO_H

/* Inferred message display globals; addresses are in recovered/symbols.ld. */
extern short line_width;
extern short message_cell_count;
extern short message_vram_address;
extern unsigned short message_aux_buffer[120];
extern unsigned short row_buffer[];
extern unsigned char row_pending;
extern volatile short tile_base;
extern short current_level;
extern short message_display_mode;
extern unsigned short vblank_flags;
extern unsigned short *level_tile_art_a[];
extern unsigned short *level_tile_art_b[];
extern short alternate_tile_base;
extern unsigned char ArtSSC_HUD[];
extern volatile unsigned short vdp_data;

extern void ClearMessages(void);
extern void FillMessageRowWithGlyph(unsigned char character);
extern void RequestPaletteUpload(short index);
extern void SetVRAMWriteAddr(short address);
extern void LoadSSCCompressedTiles(const void *source, short tile);

#endif

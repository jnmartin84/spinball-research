#ifndef MSGSETUP_H
#define MSGSETUP_H

/* Inferred declarations used by message display setup. Keep this interface
 * separate from unrelated buffer element types in the wider video header. */
extern short line_width;
extern short message_cell_count;
extern short message_vram_address;
extern unsigned short message_aux_buffer[120];
extern unsigned char row_pending;
extern volatile short tile_base;
extern short current_level;
extern unsigned short *level_tile_art_a[];
extern unsigned short *level_tile_art_b[];
extern short alternate_tile_base;
extern unsigned char ArtSSC_HUD[];
extern void ClearMessages(void);
extern void FillMessageRowWithGlyph(unsigned char character);
extern void LoadSSCCompressedTiles(const void *source, short tile);

#endif

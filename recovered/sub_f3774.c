extern const void *intro_strip_tilemap_top;
extern const void *intro_strip_tilemap_bottom;
extern long intro_strip_row;
extern void DrawTilemapA(const void *tilemap, long column, long row);

void RaiseTilemapStrip(void)
{
    /* The stored row follows the original 32-bit wrapping arithmetic. */
    unsigned long *row = (unsigned long *)&intro_strip_row;

    DrawTilemapA(intro_strip_tilemap_top, 0, (long)*row);
    DrawTilemapA(intro_strip_tilemap_bottom, 0, (long)(*row + 1UL));
    --*row;
}

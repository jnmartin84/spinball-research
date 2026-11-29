#include "options.h"
#include "player.h"
#include "palettes.h"

extern unsigned short vblank_flags;
extern short current_level;
extern short camera_x;
extern short camera_y;
extern unsigned char alternate_tile_base[];
extern unsigned char option_sprite_definition_a[];
extern unsigned char option_sprite_definition_b[];
extern unsigned char option_cursor_definition[];
extern struct Sprite *option_cursor;
extern void ResetDisplay(void);
extern void LoadSSCCompressedTiles(const void *source, short tile);
extern long SpawnSprite(void *description, short x, short y, short depth,
                      unsigned long flags);
extern void SetupTextPage(short rows);
extern short AdvanceTextPageRow(short row);
extern void WaitForPageText(short wait);
extern long ShowMessage(long kind, long mode, long effect, short hold_frames,
                      long end_effect, const char *text);

void SetupOptionsScreen(void)
{
    short index;
    short string_index;
    short row;
    register signed char *selection;
    register signed char *label_base;
    register signed char *layout;
    signed char *options = option_selections;

    StopAllSound();
    /* The setup register is reused as the selection cursor below. */
    selection = (signed char *)&vdp_control;
    vblank_flags = 0;
    ResetDisplay();
    *(volatile unsigned short *)selection = 0x9200;
    current_level = 4;
    LoadSSCCompressedTiles(alternate_tile_base, 0);
    option_selections[0] = number_of_players - 1;
    options[1] = maximum_player_speed != 14;
    options[2] = !(signed char)music_enabled;
    options[3] = control_layout;
    camera_x = 0;
    camera_y = 0;
    credits_code_progress = 0;
    level_select_code_step = 0;
    SpawnSprite(option_sprite_definition_a, 76, 182, 0, 0);
    SpawnSprite(option_sprite_definition_b, 160, 34, 0, 0);
    /* Preserve the original full-width shift/add, including a -1 result. */
    option_cursor = (struct Sprite *)((unsigned long)sprite_pool
        + (unsigned long)SpawnSprite(option_cursor_definition, 50, 68, 0, 0)
            * sizeof(struct Sprite));
    SetupTextPage(6);
    row = option_text_row;
    PlayMusic(2);
    index = 0;
    do {
        selection = options + index;
        label_base = option_label_bases + index;
        layout = options + 3;
        do {
            if (index < 3) {
                string_index = *label_base + *selection;
            } else if (index == 3) {
                string_index = *layout * 3 + option_label_bases[3];
            } else {
                string_index++;
            }
            ShowMessage(6, 0, 4, 10, 4,
                *(const char **)((unsigned char *)option_strings
                    + (short)(string_index * 4)));
            if (index < 5) {
                row = AdvanceTextPageRow(row);
            }
            /* No cursor reads occur after index2. Preserve the original six
             * address steps without forming pointers beyond the declared arrays. */
            label_base = (signed char *)((unsigned long)label_base + 1UL);
            selection = (signed char *)((unsigned long)selection + 1UL);
            index++;
        } while (index < 6);
    } while (0);
    WaitForPageText(0);
}

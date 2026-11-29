#include "bonus_main.h"

/* FA588..FE376. Names and layouts are inferred.
   Spawn offsets and fixed score increments explicitly wrap as original
   longword operations. Projection uses an unsigned product followed by the
   original signed interpretation and arithmetic shift. */
long RunBonusStage(unsigned long stage)
{
    void * volatile control_clear;
    void * volatile data_clear;
    void * volatile control_tiles;
    void * volatile data_top_left;
    void * volatile data_top_middle;
    void * volatile data_top_mirror;
    void * volatile data_top_edge;
    void * volatile data_top_padding;
    void * volatile data_bottom_left;
    void * volatile data_bottom_middle;
    void * volatile data_bottom_mirror;
    void * volatile data_bottom_edge;
    void * volatile data_bottom_padding;
    void * volatile control_background;
    void * volatile data_background;
    void * volatile data_background_mirror;
    void * volatile data_background_padding;
    void * volatile control_frame;
    void * volatile data_frame;
    void * volatile control_result;
    void * volatile data_result;
    void * volatile control_restore;
    register long column;
    long tile_index;
    long row;
    long common_tiles;
    long right_tiles;
    struct BonusMotion *motion;
    long *order;
    const unsigned short *tile;
    short palette_slot;
    short palette_color;
    short palette_index;
    const unsigned short *palette_source;
    unsigned short *palette;
    struct BonusObject *collision_object;
    struct BonusObject *overlay_object;
    struct BonusSpriteEntry *sprite;
    long input;
    long upper;
    long lower;
    long midpoint;
    unsigned long projection_bits;
    long projected_x;
    long scale;

    switch (stage) {
    case 0: bonus_stage_type = 1; break;
    case 1: bonus_stage_type = 2; break;
    case 2: bonus_stage_type = 0; break;
    case 3: bonus_stage_type = 3; break;
    }
    message_display_mode = 1;
    bonus_stage_score = 0;
    bonus_run_state = 0;
    bonus_message_last = 0;
    bonus_reward_index = 0;
    bonus_destroyed_count = 0;
    bonus_repeat_sound_timer = 0;
    bonus_completed_targets = 0;
    bonus_unused_award_count = 0;
    bonus_launch_delay = 360;
    bonus_palette_ready = 1;
    FillMemory(bonus_all_motion, 0, 560);
    FillMemory(bonus_objects, 0, 480);
    FillMemory(bonus_ball_objects, 0, 160);
    FillMemory(bonus_control_objects, 0, 192);
    FillMemory(bonus_effects, 0, 160);
    bonus_active_balls = 0;
    bonus_round_phase = 0;
    bonus_target_count = 0;
    bonus_sprite_count = 0;
    switch ((long)bonus_stage_type) {
    case 0:
        bonus_ball_count = 1;
        bonus_balls_to_launch = 1;
        bonus_balls_remaining = 2;
        bonus_sort_count = 10;
        break;
    case 1:
        bonus_ball_count = 5;
        bonus_balls_to_launch = 3;
        bonus_balls_remaining = 0;
        bonus_sort_count = 15;
        break;
    case 2:
        bonus_ball_count = 1;
        bonus_balls_to_launch = 1;
        bonus_balls_remaining = 2;
        bonus_sort_count = 16;
        break;
    case 3:
        bonus_ball_count = 1;
        bonus_balls_to_launch = 1;
        bonus_balls_remaining = 2;
        bonus_sort_count = 17;
        break;
    }
    bonus_tilt_timer_a = 0;
    bonus_tilt_timer_b = 0;
    bonus_tilted = 0;
    bonus_jackpot_won = 0;
    tile_index = 0;
    order = bonus_sort_order;
    do {
        *order++ = tile_index;
        tile_index++;
    } while (tile_index < 20);
    vblank_flags = 0;
    InitMessageDisplay(40, 0xc014, 0);
    MAIN_CONTROL_LONG(control_clear, 0x40000010UL);
    tile_index = 0;
    do {
        MAIN_DATA_WORD(data_clear, bonus_jackpot_won);
        tile_index++;
    } while (tile_index < 80);
    MAIN_CONTROL_WORD(control_tiles, 0x9200);
    LoadCompressed2Tiles(0, bonus_table_tiles);
    bonus_common_tiles = 293;
    LoadCompressed2Tiles(0x24a0, bonus_sprite_tiles);
    bonus_board_tiles = bonus_common_tiles + 400;
    switch ((long)bonus_stage_type) {
    case 0: LoadCompressed2Tiles((long)((unsigned long)bonus_board_tiles << 5), bonus_robo_smile_tiles); break;
    case 1: LoadCompressed2Tiles((long)((unsigned long)bonus_board_tiles << 5), bonus_cluckers_defense_tiles); break;
    case 2: LoadCompressed2Tiles((long)((unsigned long)bonus_board_tiles << 5), bonus_trapped_alive_tiles); break;
    case 3: LoadCompressed2Tiles((long)((unsigned long)bonus_board_tiles << 5), bonus_the_march_tiles); break;
    }
    MAIN_CONTROL_LONG(control_tiles, 0x40000003UL);
    tile_index = 0;
    row = 0;
    do {
        column = 0;
        tile = MAIN_TILE_POINTER(bonus_front_tilemap, tile_index);
        do {
            MAIN_DATA_WORD(data_top_left, *tile++ + 0xa000);
            tile_index++;
            column++;
        } while (column < 8);
        tile = MAIN_TILE_POINTER(bonus_front_tilemap, tile_index);
        while (column < 20) {
            MAIN_DATA_WORD(data_top_middle, *tile++ + 0x2000);
            tile_index++;
            column++;
        }
        column = 1;
        tile = MAIN_TILE_POINTER(bonus_front_tilemap_mirror, tile_index);
        do {
            MAIN_DATA_WORD(data_top_mirror, *tile ^ 0x2800);
            tile--;
            column++;
        } while (column < 13);
        tile = MAIN_TILE_POINTER(bonus_front_tilemap, (tile_index - column));
        while (column < 21) {
            MAIN_DATA_WORD(data_top_edge, *tile ^ 0xa800);
            tile--;
            column++;
        }
        column = 40;
        do {
            MAIN_DATA_WORD(data_top_padding, 1);
            column++;
        } while (column < 64);
        row++;
    } while (row < 19);
    while (row < 28) {
        column = 0;
        tile = MAIN_TILE_POINTER(bonus_front_tilemap, tile_index);
        do {
            MAIN_DATA_WORD(data_bottom_left, *tile++ + 0x8000);
            tile_index++;
            column++;
        } while (column < 12);
        tile = MAIN_TILE_POINTER(bonus_front_tilemap, tile_index);
        while (column < 20) {
            MAIN_DATA_WORD(data_bottom_middle, *tile++);
            tile_index++;
            column++;
        }
        column = 1;
        tile = MAIN_TILE_POINTER(bonus_front_tilemap_mirror, tile_index);
        do {
            MAIN_DATA_WORD(data_bottom_mirror, *tile ^ 0x800);
            tile--;
            column++;
        } while (column < 9);
        tile = MAIN_TILE_POINTER(bonus_front_tilemap, (tile_index - column));
        while (column < 21) {
            MAIN_DATA_WORD(data_bottom_edge, *tile ^ 0x8800);
            tile--;
            column++;
        }
        column = 40;
        do {
            MAIN_DATA_WORD(data_bottom_padding, 1);
            column++;
        } while (column < 64);
        row++;
    }
    MAIN_CONTROL_LONG(control_background, 0x60000003UL);
    tile_index = 0;
    row = 0;
    do {
        column = 0;
        tile = MAIN_TILE_POINTER(bonus_back_tilemap, tile_index);
        do {
            MAIN_DATA_WORD(data_background, *tile++);
            tile_index++;
            column++;
        } while (column < 20);
        column = 1;
        tile = MAIN_TILE_POINTER(bonus_back_tilemap_mirror, tile_index);
        do {
            MAIN_DATA_WORD(data_background_mirror, *tile ^ 0x800);
            tile--;
            column++;
        } while (column < 21);
        column = 40;
        do {
            MAIN_DATA_WORD(data_background_padding, 1);
            column++;
        } while (column < 64);
        row++;
    } while (row < 28);
    switch ((long)bonus_stage_type) {
    case 0:
        bonus_palette_source = (const unsigned short *)0x11dc;
        SetPaletteId(0, 31); SetPaletteId(1, 32); SetPaletteId(2, 33); SetPaletteId(3, 34);
        break;
    case 1:
        bonus_palette_source = (const unsigned short *)0x125c;
        SetPaletteId(0, 35); SetPaletteId(1, 36); SetPaletteId(2, 37); SetPaletteId(3, 38);
        break;
    case 2:
        bonus_palette_source = (const unsigned short *)0x12dc;
        SetPaletteId(0, 39); SetPaletteId(1, 40); SetPaletteId(2, 41); SetPaletteId(3, 42);
        break;
    case 3:
        bonus_palette_source = (const unsigned short *)0x135c;
        SetPaletteId(0, 43); SetPaletteId(1, 44); SetPaletteId(2, 45); SetPaletteId(3, 46);
        break;
    }
    palette_index = 0;
    palette_slot = 0;
    palette = bonus_main_palette + (long)palette_slot * 16;
    do {
        palette_color = 0;
        tile = palette + (long)palette_color;
        palette_source = bonus_palette_source;
        do {
            *(unsigned short *)tile++ = palette_source[(long)palette_index++];
            palette_color++;
        } while (palette_color < 16);
        RequestPaletteUpload(palette_slot);
        palette += 16;
        palette_slot++;
    } while (palette_slot < 4);

    bonus_all_motion[0].state = -1;
    bonus_all_motion[0].y.value = 0x300000;
    bonus_all_motion[0].x.value = 0x1130000;
    bonus_all_motion[0].velocity_y = (long)(short)RandomNext() + 0x80000;
    bonus_all_motion[0].object = bonus_ball_objects;
    bonus_ball_objects[0].attributes = bonus_effect_tiles + 0x4000;
    if (bonus_ball_count >= 2) {
        bonus_all_motion[1].state = -1;
        bonus_all_motion[1].y.value = 0x200000;
        bonus_all_motion[1].x.value = 0x1130000;
        bonus_all_motion[1].velocity_y = (long)(short)RandomNext() + 0x80000;
        bonus_all_motion[1].object = bonus_ball_objects + 1;
        bonus_ball_objects[1].attributes = bonus_effect_tiles + 0x4000;
    }
    if (bonus_ball_count >= 3) {
        bonus_all_motion[2].state = -1;
        bonus_all_motion[2].y.value = 0x100000;
        bonus_all_motion[2].x.value = 0x1130000;
        bonus_all_motion[2].velocity_y = (long)(short)RandomNext() + 0x80000;
        bonus_all_motion[2].object = bonus_ball_objects + 2;
        bonus_ball_objects[2].attributes = bonus_effect_tiles + 0x4000;
    }
    if (bonus_ball_count >= 4) {
        bonus_all_motion[3].state = -1;
        bonus_all_motion[3].y.value = 0x100000;
        bonus_all_motion[3].x.value = 0x1130000;
        bonus_all_motion[3].velocity_y = (long)(short)RandomNext() + 0x80000;
        bonus_all_motion[3].object = bonus_ball_objects + 3;
        bonus_ball_objects[3].attributes = bonus_effect_tiles + 0x4000;
    }
    if (bonus_ball_count >= 5) {
        bonus_all_motion[4].state = -1;
        bonus_all_motion[4].y.value = 0x100000;
        bonus_all_motion[4].x.value = 0x1130000;
        bonus_all_motion[4].velocity_y = (long)(short)RandomNext() + 0x80000;
        bonus_all_motion[4].object = bonus_ball_objects + 4;
        bonus_ball_objects[4].attributes = bonus_effect_tiles + 0x4000;
    }
    MAIN_MOTION(0).state = 1;
    MAIN_MOTION(0).y.value = 0x893d71;
    MAIN_MOTION(0).object = bonus_control_objects;
    bonus_control_objects[0].x = 60;
    bonus_control_objects[0].y = 125;
    bonus_control_objects[0].attributes = (common_tiles = bonus_common_tiles) + 0x4000;
    bonus_control_objects[0].description = bonus_upper_sling_description;
    MAIN_MOTION(1).state = 1;
    MAIN_MOTION(1).y.value = 0x3d51ec;
    MAIN_MOTION(1).object = bonus_control_objects + 1;
    bonus_control_objects[1].x = 75;
    bonus_control_objects[1].y = 151;
    bonus_control_objects[1].attributes = bonus_effect_tiles + 0x4000;
    bonus_control_objects[1].description = bonus_lower_sling_description;
    MAIN_MOTION(2).state = 1;
    MAIN_MOTION(2).y.value = 0x893d71;
    MAIN_MOTION(2).object = bonus_control_objects + 2;
    bonus_control_objects[2].x = 260;
    bonus_control_objects[2].y = 125;
    bonus_control_objects[2].attributes = bonus_effect_tiles + 0x4800;
    bonus_control_objects[2].description = bonus_upper_sling_description;
    MAIN_MOTION(3).state = 1;
    MAIN_MOTION(3).y.value = 0x3d51ec;
    MAIN_MOTION(3).object = bonus_control_objects + 3;
    bonus_control_objects[3].x = 245;
    bonus_control_objects[3].y = 151;
    bonus_control_objects[3].attributes = bonus_effect_tiles + 0x4800;
    bonus_control_objects[3].description = bonus_lower_sling_description;
    MAIN_MOTION(4).state = 2;
    MAIN_MOTION(4).object = bonus_control_objects + 4;
    bonus_control_objects[4].x = 110;
    bonus_control_objects[4].y = 201;
    bonus_control_objects[4].attributes = bonus_effect_tiles + 0xc000;
    bonus_control_objects[4].description = bonus_paddle_idle;
    MAIN_MOTION(5).state = 2;
    MAIN_MOTION(5).object = bonus_control_objects + 5;
    bonus_control_objects[5].x = 210;
    bonus_control_objects[5].y = 201;
    bonus_control_objects[5].attributes = bonus_effect_tiles + 0xc800;
    bonus_control_objects[5].description = bonus_paddle_idle;

    switch ((long)bonus_stage_type) {
    case 0:
        MAIN_MOTION(6).state = 3;
        MAIN_MOTION(6).x.value = 0x920000;
        MAIN_MOTION(6).y.value = 0xfa0000;
        MAIN_MOTION(6).object = bonus_objects + 0;
        bonus_objects[0].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[0].description = bonus_lower_tooth_description;
        bonus_objects[0].next = bonus_objects + 1;
        bonus_objects[0].animation = bonus_lower_tooth_idle;
        bonus_objects[1].attributes = bonus_special_effect_tiles + 0x6800;
        bonus_objects[1].description = bonus_lower_tooth_description;
        bonus_objects[1].next = bonus_objects + 2;
        bonus_objects[1].previous = bonus_objects + 0;
        bonus_objects[1].animation = bonus_lower_tooth_idle;
        bonus_objects[2].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[2].description = bonus_upper_tooth_description;
        bonus_objects[2].next = bonus_objects + 3;
        bonus_objects[2].previous = bonus_objects + 1;
        bonus_objects[2].animation = bonus_upper_tooth_idle;
        bonus_objects[3].attributes = bonus_special_effect_tiles + 0x6800;
        bonus_objects[3].description = bonus_upper_tooth_description;
        bonus_objects[3].next = bonus_objects + 4;
        bonus_objects[3].previous = bonus_objects + 2;
        bonus_objects[3].animation = bonus_upper_tooth_idle;
        bonus_objects[4].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[4].description = bonus_robo_face_description;
        bonus_objects[4].previous = bonus_objects + 3;
        bonus_objects[4].animation = bonus_robo_face_idle;
        MAIN_MOTION(8).state = 13;
        MAIN_MOTION(8).x.value = 0x920000;
        MAIN_MOTION(8).y.value = 0x18e0000;
        MAIN_MOTION(8).object = bonus_objects + 5;
        bonus_objects[5].attributes = bonus_special_effect_tiles;
        bonus_objects[5].description = bonus_drop_target_description;
        bonus_objects[5].next = bonus_objects + 6;
        bonus_objects[5].animation = bonus_drop_target_idle;
        bonus_objects[6].attributes = bonus_special_effect_tiles;
        bonus_objects[6].description = bonus_drop_slot_description;
        bonus_objects[6].next = bonus_objects + 7;
        bonus_objects[6].previous = bonus_objects + 5;
        bonus_objects[6].animation = bonus_drop_slot_idle;
        bonus_objects[7].attributes = bonus_special_effect_tiles;
        bonus_objects[7].description = bonus_drop_target_description;
        bonus_objects[7].next = bonus_objects + 8;
        bonus_objects[7].previous = bonus_objects + 6;
        bonus_objects[7].animation = bonus_drop_target_idle;
        bonus_objects[8].attributes = bonus_special_effect_tiles;
        bonus_objects[8].description = bonus_drop_slot_description;
        bonus_objects[8].next = bonus_objects + 9;
        bonus_objects[8].previous = bonus_objects + 7;
        bonus_objects[8].animation = bonus_drop_slot_idle;
        bonus_objects[9].attributes = bonus_special_effect_tiles;
        bonus_objects[9].description = bonus_drop_target_description;
        bonus_objects[9].next = bonus_objects + 10;
        bonus_objects[9].previous = bonus_objects + 8;
        bonus_objects[9].animation = bonus_drop_target_idle;
        bonus_objects[10].attributes = bonus_special_effect_tiles;
        bonus_objects[10].description = bonus_drop_slot_description;
        bonus_objects[10].previous = bonus_objects + 9;
        bonus_objects[10].animation = bonus_drop_slot_idle;
        break;
    case 1:
        MAIN_MOTION(6).state = 11;
        MAIN_MOTION(6).x.value = 0x920000;
        MAIN_MOTION(6).y.value = 0x15f0000;
        MAIN_MOTION(6).object = bonus_objects + 0;
        bonus_objects[0].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[0].description = bonus_crab_description;
        bonus_objects[0].animation = bonus_crab_walk;
        MAIN_MOTION(8).state = 10;
        MAIN_MOTION(8).x.value = 0x510000;
        MAIN_MOTION(8).y.value = 0xb90000;
        MAIN_MOTION(8).object = bonus_objects + 1;
        bonus_objects[1].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[1].description = bonus_patroller_description;
        bonus_objects[1].animation = bonus_patroller_animation;
        MAIN_MOTION(9).state = 12;
        MAIN_MOTION(9).x.value = 0x920000;
        MAIN_MOTION(9).y.value = 0x1040000;
        MAIN_MOTION(9).object = bonus_objects + 2;
        bonus_objects[2].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[2].description = bonus_patroller_description;
        bonus_objects[2].animation = bonus_patroller_animation;
        break;
    case 2:
        MAIN_MOTION(6).state = 9;
        MAIN_MOTION(6).x.value = 0x920000;
        MAIN_MOTION(6).y.value = 0xc80000;
        MAIN_MOTION(6).object = bonus_objects + 8;
        bonus_objects[8].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[8].description = bonus_capsule_description;
        bonus_objects[8].next = bonus_objects + 7;
        bonus_objects[8].animation = bonus_robotnik_idle;
        bonus_objects[8].motion = &MAIN_MOTION(6);
        bonus_objects[7].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[7].description = bonus_capsule_description;
        bonus_objects[7].previous = bonus_objects + 8;
        bonus_objects[7].animation = bonus_pod_idle;
        bonus_objects[7].motion = &MAIN_MOTION(6);
        MAIN_MOTION(8).state = 8;
        MAIN_MOTION(8).x.value = 0x920000;
        MAIN_MOTION(8).y.value = 0x1840000;
        MAIN_MOTION(8).object = bonus_objects + 0;
        bonus_objects[0].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[0].description = bonus_capsule_description;
        bonus_objects[0].animation = bonus_capsule_idle;
        bonus_objects[0].motion = &MAIN_MOTION(8);
        MAIN_MOTION(9).state = 8;
        MAIN_MOTION(9).x.value = 0x530000;
        MAIN_MOTION(9).y.value = 0x1840000;
        MAIN_MOTION(9).object = bonus_objects + 1;
        bonus_objects[1].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[1].description = bonus_capsule_description;
        bonus_objects[1].animation = bonus_capsule_idle;
        bonus_objects[1].motion = &MAIN_MOTION(9);
        MAIN_MOTION(10).state = 8;
        MAIN_MOTION(10).x.value = 0xd10000;
        MAIN_MOTION(10).y.value = 0x1840000;
        MAIN_MOTION(10).object = bonus_objects + 2;
        bonus_objects[2].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[2].description = bonus_capsule_description;
        bonus_objects[2].animation = bonus_capsule_idle;
        bonus_objects[2].motion = &MAIN_MOTION(10);
        MAIN_MOTION(11).state = 8;
        MAIN_MOTION(11).x.value = 0x140000;
        MAIN_MOTION(11).y.value = 0x1840000;
        MAIN_MOTION(11).object = bonus_objects + 3;
        bonus_objects[3].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[3].description = bonus_capsule_description;
        bonus_objects[3].animation = bonus_capsule_idle;
        bonus_objects[3].motion = &MAIN_MOTION(11);
        MAIN_MOTION(12).state = 8;
        MAIN_MOTION(12).x.value = 0x1100000;
        MAIN_MOTION(12).y.value = 0x1840000;
        MAIN_MOTION(12).object = bonus_objects + 4;
        bonus_objects[4].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[4].description = bonus_capsule_description;
        bonus_objects[4].animation = bonus_capsule_idle;
        bonus_objects[4].motion = &MAIN_MOTION(12);
        MAIN_MOTION(13).state = 8;
        MAIN_MOTION(13).x.value = 0x1100000;
        MAIN_MOTION(13).y.value = 0x12c0000;
        MAIN_MOTION(13).object = bonus_objects + 5;
        bonus_objects[5].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[5].description = bonus_capsule_description;
        bonus_objects[5].animation = bonus_capsule_idle;
        bonus_objects[5].motion = &MAIN_MOTION(13);
        MAIN_MOTION(14).state = 8;
        MAIN_MOTION(14).x.value = 0x140000;
        MAIN_MOTION(14).y.value = 0x12c0000;
        MAIN_MOTION(14).object = bonus_objects + 6;
        bonus_objects[6].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[6].description = bonus_capsule_description;
        bonus_objects[6].animation = bonus_capsule_idle;
        bonus_objects[6].motion = &MAIN_MOTION(14);
        break;
    case 3:
        MAIN_MOTION(6).state = 6;
        MAIN_MOTION(6).x.value = 0x920000;
        MAIN_MOTION(6).y.value = 0x12a0000;
        MAIN_MOTION(6).object = bonus_objects + 1;
        bonus_objects[0].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[0].description = bonus_cage_top_description;
        bonus_objects[0].previous = bonus_objects + 14;
        bonus_objects[0].animation = bonus_cage_body_animation;
        bonus_objects[0].motion = &MAIN_MOTION(6);
        bonus_objects[1].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[1].description = bonus_cage_panel_1_description;
        bonus_objects[1].next = bonus_objects + 2;
        bonus_objects[1].animation = bonus_cage_panel_5_idle;
        bonus_objects[1].motion = &MAIN_MOTION(6);
        bonus_objects[2].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[2].description = bonus_cage_panel_2_description;
        bonus_objects[2].next = bonus_objects + 3;
        bonus_objects[2].previous = bonus_objects + 1;
        bonus_objects[2].animation = bonus_cage_panel_4_idle;
        bonus_objects[2].motion = &MAIN_MOTION(6);
        bonus_objects[3].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[3].description = bonus_cage_panel_3_description;
        bonus_objects[3].next = bonus_objects + 4;
        bonus_objects[3].previous = bonus_objects + 2;
        bonus_objects[3].animation = bonus_cage_panel_3_idle;
        bonus_objects[3].motion = &MAIN_MOTION(6);
        bonus_objects[4].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[4].description = bonus_cage_panel_4_description;
        bonus_objects[4].next = bonus_objects + 5;
        bonus_objects[4].previous = bonus_objects + 3;
        bonus_objects[4].animation = bonus_cage_panel_2_idle;
        bonus_objects[4].motion = &MAIN_MOTION(6);
        bonus_objects[5].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[5].description = bonus_cage_panel_5_description;
        bonus_objects[5].next = bonus_objects + 14;
        bonus_objects[5].previous = bonus_objects + 4;
        bonus_objects[5].animation = bonus_cage_panel_1_idle;
        bonus_objects[5].motion = &MAIN_MOTION(6);
        bonus_objects[14].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[14].description = bonus_cage_top_description;
        bonus_objects[14].next = bonus_objects + 0;
        bonus_objects[14].previous = bonus_objects + 5;
        bonus_objects[14].animation = bonus_cage_top_animation;
        bonus_objects[14].motion = &MAIN_MOTION(6);
        MAIN_MOTION(8).state = 7;
        MAIN_MOTION(8).x.value = 0x920000;
        MAIN_MOTION(8).y.value = 0x17f0000;
        MAIN_MOTION(8).object = bonus_objects + 6;
        bonus_objects[6].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[6].description = bonus_marcher_description;
        bonus_objects[6].frame = 12;
        bonus_objects[6].animation = bonus_marcher_walk_0;
        bonus_objects[6].motion = &MAIN_MOTION(8);
        MAIN_MOTION(9).state = 7;
        MAIN_MOTION(9).x.value = 0x3d0000;
        MAIN_MOTION(9).y.value = 0x12a0000;
        MAIN_MOTION(9).object = bonus_objects + 7;
        MAIN_MOTION(9).phase = 2;
        bonus_objects[7].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[7].description = bonus_marcher_description;
        bonus_objects[7].frame = 12;
        bonus_objects[7].animation = bonus_marcher_walk_2;
        bonus_objects[7].motion = &MAIN_MOTION(9);
        MAIN_MOTION(10).state = 7;
        MAIN_MOTION(10).x.value = 0x920000;
        MAIN_MOTION(10).y.value = 0xd50000;
        MAIN_MOTION(10).object = bonus_objects + 8;
        MAIN_MOTION(10).phase = 4;
        bonus_objects[8].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[8].description = bonus_marcher_description;
        bonus_objects[8].frame = 12;
        bonus_objects[8].animation = bonus_marcher_walk_4;
        bonus_objects[8].motion = &MAIN_MOTION(10);
        MAIN_MOTION(11).state = 7;
        MAIN_MOTION(11).x.value = 0xe70000;
        MAIN_MOTION(11).y.value = 0x12a0000;
        MAIN_MOTION(11).object = bonus_objects + 9;
        MAIN_MOTION(11).phase = 6;
        bonus_objects[9].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[9].description = bonus_marcher_description;
        bonus_objects[9].frame = 12;
        bonus_objects[9].animation = bonus_marcher_walk_6;
        bonus_objects[9].motion = &MAIN_MOTION(11);
        MAIN_MOTION(12).state = 7;
        MAIN_MOTION(12).x.value = 0x4f0000;
        MAIN_MOTION(12).y.value = 0x16d0000;
        MAIN_MOTION(12).object = bonus_objects + 10;
        MAIN_MOTION(12).phase = 1;
        bonus_objects[10].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[10].description = bonus_marcher_description;
        bonus_objects[10].frame = 12;
        bonus_objects[10].animation = bonus_marcher_walk_1;
        bonus_objects[10].motion = &MAIN_MOTION(12);
        MAIN_MOTION(13).state = 7;
        MAIN_MOTION(13).x.value = 0x4f0000;
        MAIN_MOTION(13).y.value = 0xe70000;
        MAIN_MOTION(13).object = bonus_objects + 11;
        MAIN_MOTION(13).phase = 3;
        bonus_objects[11].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[11].description = bonus_marcher_description;
        bonus_objects[11].frame = 12;
        bonus_objects[11].animation = bonus_marcher_walk_3;
        bonus_objects[11].motion = &MAIN_MOTION(13);
        MAIN_MOTION(14).state = 7;
        MAIN_MOTION(14).x.value = 0xd50000;
        MAIN_MOTION(14).y.value = 0xe70000;
        MAIN_MOTION(14).object = bonus_objects + 12;
        MAIN_MOTION(14).phase = 5;
        bonus_objects[12].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[12].description = bonus_marcher_description;
        bonus_objects[12].frame = 12;
        bonus_objects[12].animation = bonus_marcher_walk_5;
        bonus_objects[12].motion = &MAIN_MOTION(14);
        MAIN_MOTION(15).state = 7;
        MAIN_MOTION(15).x.value = 0xd50000;
        MAIN_MOTION(15).y.value = 0x16d0000;
        MAIN_MOTION(15).object = bonus_objects + 13;
        MAIN_MOTION(15).phase = 7;
        bonus_objects[13].attributes = bonus_special_effect_tiles + 0x6000;
        bonus_objects[13].description = bonus_marcher_description;
        bonus_objects[13].frame = 12;
        bonus_objects[13].animation = bonus_marcher_walk_7;
        bonus_objects[13].motion = &MAIN_MOTION(15);
        break;
    }
    MAIN_MOTION(7).state = 4;
    MAIN_MOTION(7).x.value = 0x920000;
    MAIN_MOTION(7).y.value = 0x12a0000;
    MAIN_MOTION(7).object = bonus_corner_objects;
    bonus_corner_objects[0].attributes = common_tiles + 0x2000;
    bonus_corner_objects[0].description = bonus_corner_eyes_description;
    bonus_corner_objects[0].x = 34;
    bonus_corner_objects[0].y = 44;
    bonus_corner_objects[0].next = bonus_corner_objects + 2;
    bonus_corner_objects[2].attributes = common_tiles + 0xc000;
    bonus_corner_objects[2].description = bonus_glove_description;
    bonus_corner_objects[2].y = 176;
    bonus_corner_objects[2].next = bonus_corner_objects + 3;
    bonus_corner_objects[2].previous = bonus_corner_objects;
    bonus_corner_objects[3].attributes = common_tiles + 0x2000;
    bonus_corner_objects[3].description = bonus_corner_hand_description;
    bonus_corner_objects[3].y = 80;
    bonus_corner_objects[3].next = bonus_corner_objects + 4;
    bonus_corner_objects[3].previous = bonus_corner_objects + 2;
    bonus_corner_objects[4].attributes = right_tiles = common_tiles + 0x2800;
    bonus_corner_objects[4].description = bonus_corner_eyes_description;
    bonus_corner_objects[4].x = 286;
    bonus_corner_objects[4].y = 44;
    bonus_corner_objects[4].next = bonus_corner_objects + 6;
    bonus_corner_objects[4].previous = bonus_corner_objects + 3;
    bonus_corner_objects[6].attributes = common_tiles + 0xc800;
    bonus_corner_objects[6].description = bonus_glove_description;
    bonus_corner_objects[6].x = 320;
    bonus_corner_objects[6].y = 176;
    bonus_corner_objects[6].next = bonus_corner_objects + 7;
    bonus_corner_objects[6].previous = bonus_corner_objects + 4;
    bonus_corner_objects[7].attributes = right_tiles;
    bonus_corner_objects[7].description = bonus_corner_hand_description;
    bonus_corner_objects[7].x = 320;
    bonus_corner_objects[7].y = 80;
    bonus_corner_objects[7].previous = bonus_corner_objects + 6;
    GEMSStopAll();
    PlayMusic(9);

    for (;;) {
        if (bonus_stage_type == 3 && bonus_destroyed_count < 8) {
            if (--bonus_repeat_sound_timer <= 0) {
                bonus_repeat_sound_timer = 30;
                PlaySong(97);
            }
        }
        previous_controller_buttons.flags = controller_buttons.flags;
        controller_buttons.flags = raw_controller_input;
        controller_buttons.bytes.high =
            (controller_buttons.bytes.low ^ previous_controller_buttons.bytes.low) &
            controller_buttons.bytes.low;
        if (!bonus_tilted) {
            if (bonus_tilt_timer_a) bonus_tilt_timer_a--;
            if (bonus_tilt_timer_b) bonus_tilt_timer_b--;
            input = controller_buttons.flags;
            if (input & 0x80) {
                GEMSPauseAll();
                ClearMessages();
                PrintBonusStageMsg(43);
                UpdateMessageDisplay();
                WaitForFF0000();
                while (input & 0x80) {
                    previous_controller_buttons.flags = controller_buttons.flags;
                    controller_buttons.flags = raw_controller_input;
                    controller_buttons.bytes.high =
                        (controller_buttons.bytes.low ^ previous_controller_buttons.bytes.low) &
                        controller_buttons.bytes.low;
                    input = controller_buttons.flags;
                }
                while (!(input & 0x80)) {
                    previous_controller_buttons.flags = controller_buttons.flags;
                    controller_buttons.flags = raw_controller_input;
                    controller_buttons.bytes.high =
                        (controller_buttons.bytes.low ^ previous_controller_buttons.bytes.low) &
                        controller_buttons.bytes.low;
                    input = controller_buttons.flags;
                }
                while (input & 0x80) {
                    previous_controller_buttons.flags = controller_buttons.flags;
                    controller_buttons.flags = raw_controller_input;
                    controller_buttons.bytes.high =
                        (controller_buttons.bytes.low ^ previous_controller_buttons.bytes.low) &
                        controller_buttons.bytes.low;
                    input = controller_buttons.flags;
                }
                ClearMessages();
                PrintBonusStageMsg(44);
                UpdateMessageDisplay();
                WaitForFF0000();
                GEMSResumeAll();
            }
            if ((input & 0x70) == 0x70) {
                if (!bonus_shake_phase) {
                    if (!bonus_tilt_timer_a) {
                        bonus_tilt_timer_a = 120;
                        PrintBonusStageMsg(17);
                    } else if (!bonus_tilt_timer_b) {
                        bonus_tilt_timer_b = 120;
                        PrintBonusStageMsg(17);
                    } else {
                        bonus_tilted = 1;
                        PlaySong(119);
                        PrintBonusStageMsg(18);
                    }
                    bonus_shake_requested = 1;
                }
            } else {
                if (bonus_shake_phase == 5) bonus_shake_phase = 0;
                if (!bonus_tilted) {
                    if (input & 0x40) bonus_left_paddle_trigger = 1;
                    if (input & 0x20) {
                        bonus_left_paddle_trigger = bonus_right_paddle_trigger = 1;
                    }
                    if (input & 0x10) bonus_right_paddle_trigger = 1;
                }
                if (!bonus_left_paddle_trigger) {
                    if (bonus_corner_objects[2].description == bonus_glove_description) {
                        SetBonusAnimation(bonus_corner_objects + 2, bonus_glove_release);
                    }
                    SetBonusAnimation(bonus_corner_objects + 3, bonus_corner_hand_release);
                } else {
                    SetBonusAnimation(bonus_corner_objects + 2, bonus_glove_press);
                    SetBonusAnimation(bonus_corner_objects + 3, bonus_corner_hand_press);
                }
                if (!bonus_right_paddle_trigger) {
                    if (bonus_corner_objects[6].description == bonus_glove_description) {
                        SetBonusAnimation(bonus_corner_objects + 6, bonus_glove_release);
                    }
                    SetBonusAnimation(bonus_corner_objects + 7, bonus_corner_hand_release);
                } else {
                    SetBonusAnimation(bonus_corner_objects + 6, bonus_glove_press);
                    SetBonusAnimation(bonus_corner_objects + 7, bonus_corner_hand_press);
                }
            }
        }
        if (bonus_shake_requested && !bonus_shake_phase) bonus_shake_phase = 1;
        bonus_shake_requested = 0;
        UpdateBonusBallCollisions();
        AnimateBonusPaddles();
        UpdateCornerEyes();
        tile_index = 0;
        motion = bonus_all_motion;
        collision_object = bonus_objects + 8;
        overlay_object = bonus_objects + 7;
        while (tile_index < bonus_sort_count) {
            if (motion->state < 0) goto next_motion;
            if (motion->y.value < 0) {
                if (motion->state < 0) goto next_motion;
                motion->state = -1;
                bonus_active_balls--;
                bonus_launch_delay = 0;
                PrintBonusStageMsg(12);
                PlaySong(17);
                goto next_motion;
            }
            if (motion->state != 1 && motion->state != 2 && motion->state != 4) {
                upper = 150;
                lower = 0;
                tile = (const unsigned short *)&motion->y.value;
                do {
                    midpoint = (upper + lower) / 2;
                    if (lower + 1 >= upper) break;
                    if (MAIN_LONG(bonus_perspective_rows, midpoint) >= *(const unsigned long *)tile) {
                        upper = midpoint;
                    } else {
                        lower = midpoint;
                    }
                } while (1);
                motion->object->y = 224 - midpoint;
                projection_bits = (unsigned long)(long)MAIN_X_PIXEL(motion);
                projection_bits -= 146UL;
                scale = 0x10000L - midpoint * 224;
                projection_bits *= (unsigned long)scale;
                projected_x = (long)projection_bits;
                projected_x >>= 16;
                motion->object->x = projected_x + 160;
            }
            switch ((long)motion->state) {
            case 0:
                if (motion->phase && motion->phase != 7) {
                    motion->object->y = 0;
                    if (motion->phase <= 4 && motion->timer--) goto next_motion;
                    switch ((long)motion->phase) {
                    case 1:
                        motion->y.value = (long)((unsigned long)MAIN_MOTION(6).y.value - 0x200000UL);
                        motion->x.value = (long)((unsigned long)MAIN_MOTION(6).x.value + 0x200000UL);
                        motion->velocity_x = (long)((unsigned long)MAIN_MOTION(6).velocity_x + 0x40000UL);
                        motion->velocity_y = -0x40000;
                        motion->phase = 0;
                        break;
                    case 2:
                        motion->y.value = (long)((unsigned long)MAIN_MOTION(6).y.value - 0x200000UL);
                        motion->x.value = (long)((unsigned long)MAIN_MOTION(6).x.value + 0x100000UL);
                        motion->velocity_x = (long)((unsigned long)MAIN_MOTION(6).velocity_x + 0x60000UL);
                        motion->velocity_y = -0x40000;
                        motion->phase = 0;
                        break;
                    case 3:
                        motion->y.value = (long)((unsigned long)MAIN_MOTION(6).y.value - 0x300000UL);
                        motion->x.value = (long)((unsigned long)MAIN_MOTION(6).x.value - 0x100000UL);
                        motion->velocity_x = (long)((unsigned long)MAIN_MOTION(6).velocity_x - 0x60000UL);
                        motion->velocity_y = -0x40000;
                        motion->phase = 0;
                        break;
                    case 4:
                        motion->y.value = (long)((unsigned long)MAIN_MOTION(6).y.value - 0x200000UL);
                        motion->x.value = (long)((unsigned long)MAIN_MOTION(6).x.value - 0x200000UL);
                        motion->velocity_x = (long)((unsigned long)MAIN_MOTION(6).velocity_x - 0x40000UL);
                        motion->velocity_y = -0x40000;
                        motion->phase = 0;
                        break;
                    case 5: case 6: case 7: break;
                    }
                } else {
                    UpdateBonusBallPhysics(motion);
                    /* The empty height bands are retained: their comparisons
                       survive in the original even when both descriptions agree. */
                    if (MAIN_Y_PIXEL(motion) < 215) {
                        if (MAIN_Y_PIXEL(motion) < 113) {
                            if (MAIN_Y_PIXEL(motion) < 62) {
                                if (MAIN_Y_PIXEL(motion) < 37)
                                    motion->object->description = bonus_ball_description_13;
                                else motion->object->description = bonus_ball_description_12;
                            } else if (MAIN_Y_PIXEL(motion) < 88) {
                                motion->object->description = bonus_ball_description_11;
                            } else motion->object->description = bonus_ball_description_10;
                        } else if (MAIN_Y_PIXEL(motion) < 164) {
                            if (MAIN_Y_PIXEL(motion) < 139)
                                motion->object->description = bonus_ball_description_9;
                            else motion->object->description = bonus_ball_description_8;
                        } else if (MAIN_Y_PIXEL(motion) < 190) {
                            motion->object->description = bonus_ball_description_7;
                        } else motion->object->description = bonus_ball_description_6;
                    } else if (MAIN_Y_PIXEL(motion) < 317) {
                        if (MAIN_Y_PIXEL(motion) < 266) {
                            if (MAIN_Y_PIXEL(motion) < 241)
                                motion->object->description = bonus_ball_description_5;
                            else motion->object->description = bonus_ball_description_5;
                        } else {
                            if (MAIN_Y_PIXEL(motion) < 292)
                                motion->object->description = bonus_ball_description_4;
                            else motion->object->description = bonus_ball_description_4;
                        }
                    } else if (MAIN_Y_PIXEL(motion) < 368) {
                        if (MAIN_Y_PIXEL(motion) < 342)
                            motion->object->description = bonus_ball_description_3;
                        else motion->object->description = bonus_ball_description_2;
                    } else {
                        if (MAIN_Y_PIXEL(motion) < 393)
                            motion->object->description = bonus_ball_description_1;
                        else motion->object->description = bonus_ball_description_1;
                    }
                }
                break;
            case 3:
                if (bonus_collision_latch) {
                    motion->velocity_x = 0;
                } else {
                    if (motion->phase >= 4 && motion->phase <= 7 && (motion->timer & 31) == 1) {
                        SpawnRoboFaceEffect(bonus_objects[4].x + 128, bonus_objects[4].y + 96);
                        PlaySong(99);
                    }
                    switch ((long)motion->phase) {
                    case 0:
                        if (MAIN_X_PIXEL(motion) > 70) MAIN_X_PIXEL(motion)--;
                        else {
                            motion->phase = 1;
                            motion->timer = 4;
                            motion->velocity_x = 0;
                        }
                        break;
                    case 1:
                        if (!motion->timer--) {
                            motion->phase = 2;
                            motion->velocity_x = 0x10000;
                        }
                        break;
                    case 2:
                        if (MAIN_X_PIXEL(motion) < 222) MAIN_X_PIXEL(motion)++;
                        else {
                            motion->phase = 3;
                            motion->timer = 4;
                            motion->velocity_x = 0;
                        }
                        break;
                    case 3:
                        if (!motion->timer--) {
                            motion->phase = 0;
                            motion->velocity_x = -0x10000;
                        }
                        break;
                    case 4:
                        MAIN_X_PIXEL(motion) += 4;
                        if (--motion->timer <= 1) {
stop_board_shake:
                            motion->phase = 8;
                            PlaySong(64);
                        } else motion->phase = 5;
                        break;
                    case 5:
                        bonus_collision_cooldown = 8;
                        if (--motion->timer <= 1) goto stop_board_shake;
                        motion->phase = 6;
                        break;
                    case 6:
                        MAIN_X_PIXEL(motion) -= 4;
                        if (--motion->timer <= 1) goto stop_board_shake;
                        motion->phase = 7;
                        break;
                    case 7:
                        if (--motion->timer <= 1) goto stop_board_shake;
                        motion->phase = 4;
                        break;
                    case 8:
                        motion->velocity_x = 0;
                        if (!--motion->timer) {
                            motion->phase = 0;
                            bonus_collision_latch = 0;
                        }
                        break;
                    case 9: break;
                    default:
                        motion->phase = 0;
                        motion->velocity_x = -0x10000;
                        break;
                    }
                }
                column = motion->object->x;
                row = motion->object->y;
                bonus_objects[4].x = column;
                bonus_objects[4].y = row;
                bonus_objects[3].x = column + 24;
                bonus_objects[3].y = row;
                bonus_objects[2].x = column - 24;
                bonus_objects[2].y = row;
                bonus_objects[1].x = column + 8;
                bonus_objects[1].y = row;
                bonus_objects[0].x = column - 8;
                bonus_objects[0].y = row;
                break;
            case 6:
                bonus_objects[0].x = bonus_objects[1].x;
                bonus_objects[0].y = bonus_objects[1].y;
                bonus_objects[2].x = bonus_objects[1].x;
                bonus_objects[2].y = bonus_objects[1].y;
                bonus_objects[3].x = bonus_objects[1].x;
                bonus_objects[3].y = bonus_objects[1].y;
                bonus_objects[4].x = bonus_objects[1].x;
                bonus_objects[4].y = bonus_objects[1].y;
                bonus_objects[5].x = bonus_objects[1].x;
                bonus_objects[5].y = bonus_objects[1].y;
                bonus_objects[14].x = bonus_objects[1].x;
                bonus_objects[14].y = bonus_objects[1].y;
                break;
            case 7:
                switch ((long)motion->phase) {
                case 0: MAIN_X_PIXEL(motion) -= 3; break;
                case 1: MAIN_X_PIXEL(motion) -= 2; MAIN_Y_PIXEL(motion) -= 2; break;
                case 2: MAIN_Y_PIXEL(motion) -= 3; break;
                case 3: MAIN_X_PIXEL(motion) += 2; MAIN_Y_PIXEL(motion) -= 2; break;
                case 4: MAIN_X_PIXEL(motion) += 3; break;
                case 5: MAIN_X_PIXEL(motion) += 2; MAIN_Y_PIXEL(motion) += 2; break;
                case 6: MAIN_Y_PIXEL(motion) += 3; break;
                case 7: MAIN_X_PIXEL(motion) -= 2; MAIN_Y_PIXEL(motion) += 2; break;
                }
                break;
            case 8:
                switch ((long)motion->phase) {
                case 0: motion->timer = 0; break;
                case 1:
                    motion->object->attributes = bonus_special_effect_tiles + 0x6000;
                    motion->timer++;
                    if (motion->timer < 20) motion->object->y -= motion->timer;
                    else if (motion->timer > 80) {
                        motion->object->y -= motion->timer - 60;
                        if (motion->timer > 200) {
retire_reward:
                            motion->state = -1;
                            if (bonus_stage_type == 2) {
                                bonus_run_state--;
                                bonus_stage_score += MAIN_LONG(bonus_captive_escape_scores, bonus_reward_index++);
                                PlaySong(47);
                                PrintBonusStageMsg(*(const short *)
                                    (bonus_captive_escape_messages + (short)(bonus_reward_index * 4)));
                            }
                        }
                    } else motion->object->y -= 20;
                    break;
                case 2:
                    motion->object->attributes = bonus_special_effect_tiles + 0x6000;
                    motion->object->y -= ++motion->timer;
                    motion->object->x -= (long)motion->timer / 4;
                    goto check_reward_timer;
                case 3:
                    motion->object->attributes = bonus_special_effect_tiles + 0x6000;
                    motion->object->y -= ++motion->timer;
                    motion->object->x += (long)motion->timer / 4;
                    goto check_reward_timer;
                case 4:
                    motion->object->y -= ++motion->timer;
                    motion->object->x -= (long)motion->timer / 3;
                    goto check_reward_timer;
                case 5:
                    motion->object->y -= ++motion->timer;
                    motion->object->x += (long)motion->timer / 3;
                    goto check_reward_timer;
                case 6:
                    motion->object->y -= ++motion->timer;
                    motion->object->x += (long)motion->timer / 2;
                    goto check_reward_timer;
                case 7:
                    motion->object->y -= ++motion->timer;
                    motion->object->x -= (long)motion->timer / 2;
check_reward_timer:
                    if (motion->timer > 100) goto retire_reward;
                    break;
                }
                break;
            case 9:
                bonus_objects[7].x = bonus_objects[8].x;
                bonus_objects[7].y = bonus_objects[8].y;
                if (bonus_reward_index == 7) {
                    bonus_run_state++;
                    if (motion->hits) {
                        motion->hits = 0;
                        motion->phase = 8;
                        motion->timer = 0;
                        SetBonusAnimation(collision_object, bonus_robotnik_defeat);
                        SpawnBonusExplosion(bonus_objects[8].x + 128, bonus_objects[8].y + 128);
                        PlaySong(107);
                    }
                } else motion->hits = 0;
                switch ((long)motion->phase) {
                case 0:
                    motion->velocity_x = 0;
                    if (--motion->timer > 0) break;
                    if ((unsigned short)RandomNext() & 0x8000) {
                        motion->phase = 1;
                        motion->timer = 50;
                        SetBonusAnimation(overlay_object, bonus_pod_front_to_left);
                        SetBonusAnimation(collision_object, bonus_robotnik_front_to_left);
                    } else {
                        motion->phase = 2;
                        motion->timer = 50;
                        SetBonusAnimation(overlay_object, bonus_pod_front_to_right);
                        SetBonusAnimation(collision_object, bonus_robotnik_front_to_right);
                    }
                    break;
                case 1:
                    if (--motion->timer <= 0) {
                        motion->timer = 15;
                        SetBonusAnimation(overlay_object, bonus_pod_left_to_front);
                        SetBonusAnimation(collision_object, bonus_robotnik_left_to_front);
check_enemy_left_limit:
                        if (MAIN_X_PIXEL(motion) >= 100) motion->phase = 0;
                        else motion->phase = 3;
                        goto next_motion;
                    }
move_enemy_left:
                    MAIN_X_PIXEL(motion) -= 2;
                    motion->velocity_x = -0x20000;
                    break;
                case 2:
                    if (--motion->timer <= 0) {
                        motion->timer = 15;
                        SetBonusAnimation(overlay_object, bonus_pod_right_to_front);
                        SetBonusAnimation(collision_object, bonus_robotnik_right_to_front);
check_enemy_right_limit:
                        if (MAIN_X_PIXEL(motion) <= 200) motion->phase = 0;
                        else motion->phase = 4;
                        goto next_motion;
                    }
move_enemy_right:
                    MAIN_X_PIXEL(motion) += 2;
                    motion->velocity_x = 0x20000;
                    break;
                case 3:
                    motion->velocity_x = 0;
                    if (--motion->timer > 0) break;
                    SetBonusAnimation(overlay_object, bonus_pod_front_to_right);
                    SetBonusAnimation(collision_object, bonus_robotnik_front_to_right);
choose_enemy_right_timer:
                    if ((unsigned short)RandomNext() & 0x8000) {
                        motion->phase = 2;
                        motion->timer = 50;
                    } else {
                        motion->phase = 2;
                        motion->timer = 100;
                    }
                    break;
                case 4:
                    motion->velocity_x = 0;
                    if (--motion->timer > 0) break;
                    SetBonusAnimation(overlay_object, bonus_pod_front_to_left);
                    SetBonusAnimation(collision_object, bonus_robotnik_front_to_left);
choose_enemy_left_timer:
                    if ((unsigned short)RandomNext() & 0x8000) {
                        motion->phase = 1;
                        motion->timer = 50;
                    } else {
                        motion->phase = 1;
                        motion->timer = 100;
                    }
                    break;
                case 5:
                    motion->velocity_x = 0;
                    if (--motion->timer > 0) break;
                    if (MAIN_X_PIXEL(motion) > 146) {
                        SetBonusAnimation(overlay_object, bonus_pod_front_to_left);
                        SetBonusAnimation(collision_object, bonus_robotnik_front_to_left);
                        motion->phase = 6;
                    } else if (MAIN_X_PIXEL(motion) < 146) {
                        SetBonusAnimation(overlay_object, bonus_pod_front_to_right);
                        SetBonusAnimation(collision_object, bonus_robotnik_front_to_right);
                        motion->phase = 7;
                    } else motion->phase = 0;
                    break;
                case 6:
                    if (MAIN_X_PIXEL(motion) > 146) goto move_enemy_left;
                    motion->timer = 0;
                    motion->phase = 1;
                    break;
                case 7:
                    if (MAIN_X_PIXEL(motion) < 146) goto move_enemy_right;
                    motion->timer = 0;
                    motion->phase = 2;
                    break;
                case 8:
                    motion->velocity_x = 0;
                    bonus_objects[7].x = 0;
                    bonus_objects[7].y = 0;
                    motion->timer++;
                    if (motion->timer == 5)
                        SpawnBonusExplosion(bonus_objects[8].x + 120, bonus_objects[8].y + 120);
                    if (motion->timer == 10)
                        SpawnBonusExplosion(bonus_objects[8].x + 136, bonus_objects[8].y + 120);
                    if (motion->timer == 12) PlaySong(95);
                    if (motion->timer == 23) PlaySong(121);
                    if (motion->timer == 98) PlaySong(64);
                    break;
                }
                break;
            case 10:
                switch ((long)motion->phase) {
                case 0:
                    if (MAIN_X_PIXEL(motion) > 43) {
                        motion->x.value -= 0x18000;
clear_enemy_flip:
                        motion->object->attributes &= 0xf7ff;
                    } else {
start_enemy_turn_right:
                        motion->phase = 1;
                        motion->timer = 4;
                        motion->velocity_x = 0;
                    }
                    break;
                case 1:
                    if (!motion->timer--) {
                        motion->phase = 2;
                        motion->velocity_x = 0x18000;
                    }
                    break;
                case 2:
                    if (MAIN_X_PIXEL(motion) < 249) {
                        motion->x.value += 0x18000;
set_enemy_flip:
                        motion->object->attributes |= 0x800;
                    } else {
start_enemy_turn_left:
                        motion->phase = 3;
                        motion->timer = 4;
                        motion->velocity_x = 0;
                    }
                    break;
                case 3:
                    if (!motion->timer--) {
                        motion->phase = 0;
                        motion->velocity_x = -0x18000;
                    }
                    break;
                }
                break;
            case 11:
                if (motion->hits >= 10 && bonus_active_balls < 3 && bonus_round_phase == 3) {
                    bonus_balls_to_launch++;
                    *(unsigned long *)&bonus_stage_score += 5000UL;
                    PlaySong(47);
                    PrintBonusStageMsg(25);
                }
                if (motion->hits >= 18 && bonus_active_balls < 3 && bonus_round_phase == 4) {
                    bonus_balls_to_launch++;
                    *(unsigned long *)&bonus_stage_score += 5000UL;
                    PlaySong(47);
                    PrintBonusStageMsg(25);
                }
                switch ((long)motion->phase) {
                case 0:
                    if (MAIN_X_PIXEL(motion) <= 43) goto start_enemy_turn_right;
                    MAIN_X_PIXEL(motion)--;
play_enemy_step:
                    if (!(MAIN_X_PIXEL(motion) & 31)) PlaySong(49);
                    break;
                case 1:
                    if (!motion->timer--) {
                        motion->phase = 2;
                        motion->velocity_x = 0x10000;
                    }
                    break;
                case 2:
                    if (MAIN_X_PIXEL(motion) >= 249) goto start_enemy_turn_left;
                    MAIN_X_PIXEL(motion)++;
                    goto play_enemy_step;
                case 3:
                    if (!motion->timer--) {
                        motion->phase = 0;
                        motion->velocity_x = -0x10000;
                    }
                    break;
                }
                break;
            case 12:
                switch ((long)motion->phase) {
                case 0:
                    motion->velocity_x = 0;
                    if (--motion->timer > 0) break;
                    if ((unsigned short)RandomNext() & 0x8000) {
                        motion->phase = 1;
                        motion->timer = 50;
                        goto clear_enemy_flip;
                    } else {
                        motion->phase = 2;
                        motion->timer = 50;
                        goto set_enemy_flip;
                    }
                case 1:
                    if (--motion->timer > 0) goto move_enemy_left;
                    motion->timer = 15;
                    goto check_enemy_left_limit;
                case 2:
                    if (--motion->timer > 0) goto move_enemy_right;
                    motion->timer = 15;
                    goto check_enemy_right_limit;
                case 3:
                    motion->velocity_x = 0;
                    if (--motion->timer > 0) break;
                    motion->object->attributes |= 0x800;
                    goto choose_enemy_right_timer;
                case 4:
                    motion->velocity_x = 0;
                    if (--motion->timer > 0) break;
                    motion->object->attributes &= 0xf7ff;
                    goto choose_enemy_left_timer;
                }
                break;
            case 13:
                bonus_objects[6].x = bonus_objects[5].x;
                bonus_objects[6].y = bonus_objects[5].y;
                bonus_objects[7].x = bonus_objects[5].x - 50;
                bonus_objects[7].y = bonus_objects[5].y;
                bonus_objects[8].x = bonus_objects[5].x - 50;
                bonus_objects[8].y = bonus_objects[5].y;
                bonus_objects[9].x = bonus_objects[5].x + 50;
                bonus_objects[9].y = bonus_objects[5].y;
                bonus_objects[10].x = bonus_objects[5].x + 50;
                bonus_objects[10].y = bonus_objects[5].y;
                break;
            }
next_motion:
            motion++;
            tile_index++;
        }
        UpdateBonusTableShake();
        AnimateBonusObjectChain(&MAIN_MOTION(6));
        switch ((long)bonus_stage_type) {
        case 0:
            AnimateBonusObjectChain(&MAIN_MOTION(8));
            break;
        case 1:
            tile_index = 0;
            do {
                if (MAIN_RELATIVE_MOTION(8, tile_index).state >= 0)
                    AnimateBonusObjectChain(&MAIN_RELATIVE_MOTION(8, tile_index));
                tile_index++;
            } while (tile_index < 2);
            break;
        case 2:
            tile_index = 0;
            do {
                if (MAIN_RELATIVE_MOTION(8, tile_index).state >= 0)
                    AnimateBonusObjectChain(&MAIN_RELATIVE_MOTION(8, tile_index));
                tile_index++;
            } while (tile_index < 7);
            break;
        case 3:
            tile_index = 0;
            do {
                if (MAIN_RELATIVE_MOTION(8, tile_index).state >= 0)
                    AnimateBonusObjectChain(&MAIN_RELATIVE_MOTION(8, tile_index));
                tile_index++;
            } while (tile_index < 8);
            break;
        }
        DrawBonusEffects();
        BuildBonusSpriteList();
        WaitForFF0000();
        MAIN_CONTROL_LONG(control_frame, 0x7c000003UL);
        MAIN_DATA_WORD(control_frame, bonus_shake_offset);
        MAIN_DATA_WORD(control_frame, bonus_shake_offset);
        MAIN_CONTROL_LONG(control_frame, 0x78000003UL);
        tile_index = 0;
        sprite = bonus_sprite_entries;
        do {
            MAIN_DATA_WORD(data_frame, sprite->y);
            MAIN_DATA_WORD(data_frame, (unsigned short)sprite->size * 256 + (unsigned short)sprite->next);
            MAIN_DATA_WORD(data_frame, sprite->tiles);
            MAIN_DATA_WORD(data_frame, sprite->x);
            sprite++;
            tile_index++;
        } while (tile_index < 80);
        bonus_sprite_count = 0;
        vblank_flags = 9;
        UpdateMessageDisplay();
        if (bonus_palette_ready) {
            FadeInPalettes();
            bonus_palette_ready = 0;
            palette_index = 0;
            palette_slot = 0;
            palette = bonus_main_palette + (long)palette_slot * 16;
            do {
                palette_color = 0;
                tile = palette + (long)palette_color;
                palette_source = bonus_palette_source;
                do {
                    *(unsigned short *)tile++ = palette_source[(long)palette_index++];
                    palette_color++;
                } while (palette_color < 16);
                RequestPaletteUpload(palette_slot);
                palette += 16;
                palette_slot++;
            } while (palette_slot < 4);
        }
        if (--bonus_palette_cycle_timer <= 0) {
            bonus_palette_cycle_timer = 6;
            row = bonus_main_palette[13];
            bonus_main_palette[13] = bonus_main_palette[14];
            bonus_main_palette[14] = bonus_main_palette[15];
            bonus_main_palette[15] = row;
            RequestPaletteUpload(0);
        }
        if (bonus_collision_cooldown) {
            bonus_collision_cooldown--;
            if (!bonus_collision_cooldown) bonus_collision_latch = 0;
            if (bonus_collision_cooldown >= 10 ||
                (bonus_collision_cooldown <= 5 && bonus_collision_cooldown > 0)) {
                bonus_main_palette[49] = 0xeee;
                bonus_main_palette[50] = 0xeee;
                bonus_main_palette[51] = 0xeee;
                bonus_main_palette[52] = 0xeee;
                bonus_main_palette[53] = 0xeee;
                bonus_main_palette[54] = 0xeee;
                bonus_main_palette[55] = 0xeee;
                bonus_main_palette[56] = 0xeee;
            } else {
                bonus_main_palette[49] = bonus_palette_source[49];
                bonus_main_palette[50] = bonus_palette_source[50];
                bonus_main_palette[51] = bonus_palette_source[51];
                bonus_main_palette[52] = bonus_palette_source[52];
                bonus_main_palette[53] = bonus_palette_source[53];
                bonus_main_palette[54] = bonus_palette_source[54];
                bonus_main_palette[55] = bonus_palette_source[55];
                bonus_main_palette[56] = bonus_palette_source[56];
            }
            RequestPaletteUpload(3);
        }
        if (!bonus_active_balls && bonus_reward_index == 7) bonus_run_state = 0;
        if (!bonus_run_state) {
            if ((long)bonus_active_balls + (long)bonus_balls_remaining + (long)bonus_balls_to_launch <= 0 ||
                bonus_jackpot_won) break;
        }
        if (bonus_balls_to_launch) {
            if (bonus_launch_delay == 340) {
                switch ((long)bonus_stage_type) {
                case 0: case 2: PrintBonusStageMsg(45); break;
                case 1: PrintBonusStageMsg(47); break;
                case 3: PrintBonusStageMsg(46); break;
                }
            }
            if (bonus_launch_delay == 280) {
                switch ((long)bonus_stage_type) {
                case 0: PrintBonusStageMsg(26); break;
                case 1: PrintBonusStageMsg(32); break;
                case 2: PrintBonusStageMsg(30); break;
                case 3: PrintBonusStageMsg(28); break;
                }
            }
            if (bonus_launch_delay == 200) {
                switch ((long)bonus_stage_type) {
                case 0: PrintBonusStageMsg(27); break;
                case 1: PrintBonusStageMsg(33); break;
                case 2: PrintBonusStageMsg(31); break;
                case 3: PrintBonusStageMsg(29); break;
                }
            }
            if (bonus_launch_delay == 120) {
                if (bonus_stage_type == 1) bonus_launch_delay = 60;
                else PrintBonusStageMsg(50 - bonus_balls_remaining);
            }
            if (bonus_launch_delay == 60) PrintBonusStageMsg(19);
            if (!bonus_launch_delay) {
                if (!bonus_round_phase) PrintBonusStageMsg(20);
                MAIN_ROUND_MOTION.state = 0;
                MAIN_ROUND_MOTION.y.value = 0x300000;
                MAIN_ROUND_MOTION.x.value = (bonus_round_phase & 1) ? 0x110000 : 0x1130000;
                MAIN_ROUND_MOTION.velocity_x = 0;
                bonus_all_motion[bonus_round_phase].velocity_y = (long)(short)RandomNext() + 0x70000;
                bonus_all_motion[bonus_round_phase].object = &MAIN_ROUND_OBJECT;
                MAIN_ROUND_MOTION.phase = 0;
                MAIN_ROUND_OBJECT.attributes = bonus_effect_tiles + 0x4000;
                MAIN_ROUND_OBJECT.next = 0;
                bonus_active_balls++;
                bonus_round_phase++;
                bonus_balls_to_launch--;
                PlaySong(46);
                if (bonus_balls_to_launch) bonus_launch_delay = 45;
            } else bonus_launch_delay--;
        }
        if (bonus_active_balls | bonus_balls_to_launch) continue;
        if (bonus_run_state) continue;
        if (!bonus_launch_delay) {
            bonus_launch_delay = 120;
            bonus_message_last = 0;
            ClearMessages();
            continue;
        }
        if (bonus_launch_delay == 60) PrintBonusStageMsg(51 - bonus_balls_remaining);
        if (--bonus_launch_delay) continue;
        PrintBonusStageMsg(20);
        PlaySong(46);
        bonus_active_balls++;
        bonus_balls_remaining--;
        bonus_all_motion[0].state = 0;
        bonus_all_motion[0].y.value = 0x300000;
        bonus_all_motion[0].x.value = 0x1130000;
        bonus_all_motion[0].velocity_x = 0;
        bonus_all_motion[0].velocity_y = (long)(short)RandomNext() + 0x80000;
        bonus_all_motion[0].object = bonus_ball_objects;
        bonus_all_motion[0].phase = 0;
        bonus_tilted = 0;
        bonus_tilt_timer_a = 0;
        bonus_tilt_timer_b = 0;
        bonus_shake_offset = 0;
        bonus_shake_phase = 0;
        bonus_shake_requested = 0;
    }
    message_display_mode = 2;
    BuildBonusSpriteList();
    bonus_message_last = 0;
    ClearMessages();
    PrintBonusStageMsg(44);
    UpdateMessageDisplay();
    WaitForFF0000();
    MAIN_CONTROL_LONG(control_result, 0x78000003UL);
    tile_index = 0;
    sprite = bonus_sprite_entries;
    do {
        MAIN_DATA_WORD(data_result, sprite->y);
        MAIN_DATA_WORD(data_result, (unsigned short)sprite->size * 256 + (unsigned short)sprite->next);
        MAIN_DATA_WORD(data_result, sprite->tiles);
        MAIN_DATA_WORD(data_result, sprite->x);
        sprite++;
        tile_index++;
    } while (tile_index < 80);
    bonus_sprite_count = 0;
    switch ((long)bonus_stage_type) {
    case 0:
        switch ((long)bonus_completed_targets) {
        case 0: break;
        case 1: TallyBonusPoints(3000); break;
        case 2: TallyBonusPoints(8000); break;
        case 3: TallyBonusPoints(20000); break;
        case 4: TallyBonusPoints(3000000L); break;
        }
        TallyBonusPoints((long)bonus_unused_award_count * 2000);
        break;
    case 1:
        TallyBonusPoints((long)MAIN_MOTION(8).hits * 3000);
        TallyBonusPoints((long)MAIN_MOTION(9).hits * 3000);
        TallyBonusPoints((long)MAIN_MOTION(6).hits * 5000);
        TallyBonusPoints(((long)bonus_active_balls + (long)bonus_balls_remaining) * 300000L);
        break;
    case 2:
        switch ((long)bonus_reward_index) {
        case 0: case 1: break;
        case 2: case 3: case 4: case 5: case 6:
            TallyBonusPoints((long)bonus_reward_index * 50000L);
            break;
        case 7:
            if ((long)MAIN_MOTION(6).state == -1) TallyBonusPoints(3000000L);
            else TallyBonusPoints(350000L);
            break;
        }
        break;
    case 3:
        switch ((long)bonus_destroyed_count) {
        case 0: case 1: break;
        case 2: TallyBonusPoints(4000); break;
        case 3: TallyBonusPoints(6000); break;
        case 4: TallyBonusPoints(8000); break;
        case 5: TallyBonusPoints(25000); break;
        case 6: TallyBonusPoints(60000L); break;
        case 7: TallyBonusPoints(300000L); break;
        case 8: TallyBonusPoints((long)bonus_destroyed_count * 300000L); break;
        }
        break;
    }
    GEMSStopAll();
    if (!bonus_jackpot_won) {
        switch ((long)bonus_stage_type) {
        case 0: case 2: PrintBonusStageMsg(12); break;
        case 1: PrintBonusStageMsg(13); break;
        case 3: PrintBonusStageMsg(8); break;
        }
        PlaySong(69);
        column = 240;
    } else {
        PrintBonusStageMsg(51);
        PlaySong(16);
        column = 500;
    }
    tile_index = 0;
    while (tile_index < column && !(controller_buttons.flags & 0xff00)) {
        WaitForFF0000();
        previous_controller_buttons.flags = controller_buttons.flags;
        controller_buttons.flags = raw_controller_input;
        controller_buttons.bytes.high =
            (controller_buttons.bytes.low ^ previous_controller_buttons.bytes.low) &
            controller_buttons.bytes.low;
        UpdateMessageDisplay();
        tile_index++;
    }
    FadeOutPalettes();
    MAIN_CONTROL_WORD(control_restore, 0x9203);
    message_display_mode = 0;
    if (bonus_jackpot_won)
        *(unsigned long *)&bonus_stage_score =
            -*(unsigned long *)&bonus_stage_score;
    GEMSStopAll();
    return bonus_stage_score;
}

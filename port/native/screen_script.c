/* Screen script interpreter (original ScreenScriptInterpreter 0xF4538 and its
 * dispatch loop 0xF454A). Title, menu and cut-scene sequences are byte
 * scripts. Before every command the interpreter checks the abort buttons;
 * when one is pressed it deletes every sprite the scripts created and
 * returns the buttons.
 *
 * Commands (words and longs big-endian, positions in pixels):
 *   0  value            end; return the signed byte
 *   1  slot attr depth y x desc        create a sprite into a slot
 *   2  attr group depth y x            create a group of sprites
 *   3  slot                            delete a sprite
 *   4  unused group                    delete a group
 *   5, 6                               nothing
 *   7  slot attr ddepth dy dx desc     change/move a sprite
 *   8  attr group ddepth dy dx         change/move a group
 *   9  frames                          wait (abortable)
 *  10  unused script                   run a sub-script
 *  11  count args... function          call a routine with `count` long arguments
 *  12  count block...                  run the following block `count` times
 *  13  offset dh dv                    adjust H-scroll word and VSRAM word
 *  14  line colours                    load a 16-colour palette line
 *  15  bank frames colours             palette fade (sub_F3200)
 *  16  plane tilemap...                draw a tilemap (see command_tilemap)
 *  17  routine value                   sound: start song, stop song, stop all
 *
 * A group is: first slot byte, count byte, then count (desc long, attr word);
 * the script's attribute byte replaces each attr's low byte.
 */
#include "sb_native.h"

#define SCRIPT_SPRITE_SLOTS 0xfff87eu /* 80 bytes: handles of script-made sprites */
#define SOUND_ROUTINES 0x0f48f2u      /* three routine addresses */

#define SUB_F3200 0x0f3200u

extern void sb_WaitForVBlank(void);

typedef struct Script {
    uint32_t pc;
    int32_t abort_buttons;
} Script;

static uint8_t next_byte(Script *script)
{
    return sb_read8(script->pc++);
}

static uint16_t next_word(Script *script)
{
    uint16_t value = sb_read16(script->pc);

    script->pc += 2;
    return value;
}

static uint32_t next_long(Script *script)
{
    uint32_t value = sb_read32(script->pc);

    script->pc += 4;
    return value;
}

/* Positions are given in pixels; sprites keep sixteenths. */
static int32_t next_position(Script *script)
{
    return (int16_t)(uint16_t)(next_word(script) << 4);
}

/* The abort path: delete every script sprite, return the cause. The first
 * delete passes the cause's upper bits along with the handle, as the
 * original's register does; sub_F418A only looks at the low word. */
static int32_t abort_script(int32_t cause)
{
    uint32_t upper = (uint32_t)cause & 0xffffff00u;
    uint32_t slot;

    for (slot = 0; slot < 80; slot++) {
        uint8_t handle = sb_read8(SCRIPT_SPRITE_SLOTS + slot);

        if (handle != 0) {
            sb_write8(SCRIPT_SPRITE_SLOTS + slot, 0);
            sb_DeleteScreenSprite((int32_t)(upper | handle));
            upper = 0;
        }
    }
    return cause;
}

static void delete_slot(uint32_t slot_address)
{
    uint8_t handle = sb_read8(slot_address);

    sb_write8(slot_address, 0);
    sb_DeleteScreenSprite(handle);
}

static void command_create_group(Script *script)
{
    uint8_t attribute_byte = next_byte(script);
    uint32_t group = next_long(script);
    int32_t depth = next_position(script);
    int32_t y = next_position(script);
    int32_t x = next_position(script);
    uint32_t slot = SCRIPT_SPRITE_SLOTS + sb_read8(group);
    int count = sb_read8(group + 1);
    uint32_t entry = group + 2;
    int i;

    /* The original creates the first sprite even for a count of zero. */
    for (i = 0; i < (count > 0 ? count : 1); i++) {
        uint32_t description = sb_read32(entry);
        uint16_t attributes = (uint16_t)((sb_read16(entry + 4) & 0xff00) | attribute_byte);

        entry += 6;
        sb_write8(slot++, (uint8_t)sb_CreateScreenSprite(description, x, y, depth, attributes));
    }
}

static void command_move_group(Script *script)
{
    uint8_t attribute_byte = next_byte(script);
    uint32_t group = next_long(script);
    int32_t ddepth = next_position(script);
    int32_t dy = next_position(script);
    int32_t dx = next_position(script);
    uint32_t slot = SCRIPT_SPRITE_SLOTS + sb_read8(group);
    int count = sb_read8(group + 1);
    uint32_t entry = group + 2;
    int i;

    for (i = 0; i < (count > 0 ? count : 1); i++) {
        uint32_t description = sb_read32(entry);
        uint16_t attributes = (uint16_t)((sb_read16(entry + 4) & 0xff00) | attribute_byte);

        entry += 6;
        sb_UpdateScreenSprite(sb_read8(slot++), description, dx, dy, ddepth, attributes);
    }
}

/* 16: sel >= 0: pointer to {column, row, tilemap}; sel = 0xFF: nothing;
 * otherwise row, column, then a pointer whose tilemap (at +4) is used.
 * The low seven bits of sel pick plane A (0) or plane B. */
static void command_tilemap(Script *script)
{
    uint8_t selection = next_byte(script);
    uint32_t tilemap;
    int32_t column;
    int32_t row;

    if (!(selection & 0x80)) {
        uint32_t placement = next_long(script);

        row = sb_read16(placement + 2);
        column = sb_read16(placement);
        tilemap = sb_read32(placement + 4);
    } else if (selection == 0xff) {
        return;
    } else {
        row = next_word(script);
        column = next_word(script);
        tilemap = sb_read32(next_long(script) + 4);
    }

    if ((selection & 0x7f) == 0) {
        sb_DrawTilemapA(tilemap, column, row);
    } else {
        sb_DrawTilemapB(tilemap, column, row);
    }
}

/* 11: arguments are stored last to first, then the routine's address. */
static void command_call(Script *script)
{
    uint32_t slots[256];
    int count = next_byte(script);
    int i;

    for (i = count - 1; i >= 0; i--) {
        slots[i] = next_long(script);
    }
    sb_call_with_slots(next_long(script), slots);
}

static int32_t run(Script *script);

static int32_t run(Script *script)
{
    for (;;) {
        int32_t pressed = sb_ForceHoldButton(script->abort_buttons);
        uint8_t command;

        if ((uint16_t)pressed != 0) {
            return abort_script(pressed);
        }

        command = next_byte(script);
        switch (command) {
        case 0:
            return (int8_t)next_byte(script);

        case 1: {
            uint32_t slot = SCRIPT_SPRITE_SLOTS + next_byte(script);
            uint16_t attributes = next_word(script);
            int32_t depth = next_position(script);
            int32_t y = next_position(script);
            int32_t x = next_position(script);
            uint32_t description = next_long(script);

            sb_write8(slot, (uint8_t)sb_CreateScreenSprite(description, x, y, depth, attributes));
            break;
        }

        case 2:
            command_create_group(script);
            break;

        case 3:
            delete_slot(SCRIPT_SPRITE_SLOTS + next_byte(script));
            break;

        case 4: {
            uint32_t group;
            uint32_t slot;
            int count;

            next_byte(script);
            group = next_long(script);
            slot = SCRIPT_SPRITE_SLOTS + sb_read8(group);
            count = sb_read8(group + 1);
            do {
                delete_slot(slot++);
            } while (--count > 0);
            break;
        }

        case 5:
        case 6:
            break;

        case 7: {
            uint32_t slot = SCRIPT_SPRITE_SLOTS + next_byte(script);
            uint16_t attributes = next_word(script);
            int32_t ddepth = next_position(script);
            int32_t dy = next_position(script);
            int32_t dx = next_position(script);
            uint32_t description = next_long(script);

            sb_UpdateScreenSprite(sb_read8(slot), description, dx, dy, ddepth, attributes);
            break;
        }

        case 8:
            command_move_group(script);
            break;

        case 9: {
            /* DBNE on a word counter: a count of zero waits 65536 frames. */
            uint16_t frames = (uint16_t)(next_byte(script) - 1);

            do {
                sb_WaitForVBlank();
                pressed = sb_ForceHoldButton(script->abort_buttons);
            } while ((uint16_t)pressed == 0 && frames-- != 0);
            if ((uint16_t)pressed != 0) {
                return abort_script(pressed);
            }
            break;
        }

        case 10: {
            uint32_t sub_script;
            int32_t result;

            next_byte(script);
            sub_script = next_long(script);
            result = sb_RunScreenScript(sub_script, script->abort_buttons);
            if ((uint16_t)result != 0) {
                return abort_script(result);
            }
            break;
        }

        case 11:
            command_call(script);
            break;

        case 12: {
            uint16_t repeats = (uint16_t)(next_byte(script) - 1);
            uint32_t block = script->pc;
            int32_t result;

            do {
                script->pc = block;
                result = run(script);
            } while ((uint16_t)result == 0 && repeats-- != 0);
            if ((uint16_t)result != 0) {
                return abort_script(result);
            }
            break;
        }

        case 13: {
            uint16_t offset = next_byte(script);
            uint16_t hscroll = (uint16_t)(VRAMReadOne((uint16_t)(0xfc00 + offset)) + (int8_t)next_byte(script));

            VRAMWriteOne((uint16_t)(0xfc00 + offset), hscroll);
            VSRAMWriteOne(offset, (uint16_t)(VSRAMRead(offset) + (int8_t)next_byte(script)));
            break;
        }

        case 14: {
            uint8_t line = next_byte(script);

            sb_LoadPaletteTo((int32_t)line << 4, 16, next_long(script));
            break;
        }

        case 15: {
            uint32_t slots[3];

            slots[0] = next_byte(script);  /* palette bank */
            slots[2] = next_word(script);  /* frames */
            slots[1] = next_long(script);  /* target colours */
            sb_call_with_slots(SUB_F3200, slots);
            break;
        }

        case 16:
            command_tilemap(script);
            break;

        case 17: {
            uint8_t routine = next_byte(script);
            uint32_t slots[1];

            slots[0] = next_word(script);
            sb_call_with_slots(sb_read32(SOUND_ROUTINES + (uint32_t)routine * 4), slots);
            break;
        }

        default:
            /* The original jumps through whatever follows its table. */
            sb_cpu_exception("ScreenScriptInterpreter: unknown command", command);
            break;
        }
    }
}

int32_t sb_RunScreenScript(uint32_t script_address, int32_t abort_buttons)
{
    Script script = { script_address, abort_buttons };

    return run(&script);
}

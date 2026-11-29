#include "camera.h"
#include "levelobj.h"

extern unsigned char *level_visibility_cells[4];
extern unsigned char SpriteInClipWindow(struct Sprite *sprite);
extern void FollowAndPlaceSprite(struct Sprite *sprite);
extern void PlaceSpriteNoOffset(struct Sprite *sprite);
extern void AdvanceSpriteAnimation(struct Sprite *sprite);
extern void UpdateSpriteFrame(struct Sprite *sprite);
extern void FreeSprite(struct Sprite *sprite);

void UpdateVisibleCellSprites(void)
{
    /* These live values correspond to the original 20-byte stack frame. */
    struct VisibilityScratch {
        short offsets[4];
        short counts[4];
        unsigned long previous_two;
    } scratch;
    short *clear_offset;
    short *previous_one;
    unsigned short cell;
    register unsigned short index;
    short top;
    short bottom;
    short max_bottom;
    short left;
    short right;
    short max_right;
    short clear_count;
    short old_x;
    short clear_start;
    short old_y;
    short update_count;
    short update_start;
    unsigned char *cells;
    struct Sprite *sprite;
    struct SpriteRenderObject *render;
    short *update_offset;

    max_right = camera_max_x + 319;
    max_bottom = camera_max_y + 223;
    if ((top = camera_y) < 0) {
        top = 0;
    }
    bottom = camera_y + 223;
    if (bottom > max_bottom) {
        bottom = max_bottom;
    }
    if ((left = camera_x) < 0) {
        left = 0;
    }
    right = camera_x + 319;
    if (right > max_right) {
        right = max_right;
    }
    cells = *(unsigned char **)((unsigned char *)level_visibility_cells
                + (short)(current_level * sizeof(unsigned char *)));
    scratch.offsets[0] = cells[(long)top / 264 * 6 + (long)left / 360];
    scratch.offsets[1] = cells[(long)top / 264 * 6 + (long)right / 360];
    scratch.offsets[2] = cells[(long)bottom / 264 * 6 + (long)left / 360];
    scratch.offsets[3] = cells[(long)bottom / 264 * 6 + (long)right / 360];

    /* Clear the visited bit first so shared sprites are updated only once. */
    cell = 0;
    clear_offset = (short *)((unsigned char *)scratch.offsets
        + (short)(cell * sizeof(short)));
    previous_one = (short *)((unsigned char *)scratch.offsets
        + (short)(cell * sizeof(short)) - sizeof(short));
    scratch.previous_two = (unsigned long)((unsigned char *)scratch.offsets
        + (short)(cell * sizeof(short)) - 2 * sizeof(short));
    do {
        scratch.counts[cell] = 0;
        switch (cell) {
        case 0:
            scratch.counts[cell] = cells[*clear_offset];
            break;
        case 1:
            if (*clear_offset != *previous_one) {
                scratch.counts[cell] = cells[*clear_offset];
            }
            break;
        case 2:
        case 3:
            if (*clear_offset != *previous_one
                && *(short *)scratch.previous_two != *clear_offset) {
                scratch.counts[cell] = cells[*clear_offset];
            }
            break;
        }
        index = 0;
        clear_count = scratch.counts[cell];
        clear_start = *clear_offset;
        while (index < clear_count) {
            sprite = level_objects[cells[clear_start + index + 1]].sprite;
            if (sprite) {
                sprite->state_flags &= 0xBFFF;
            }
            index++;
        }
        scratch.previous_two += sizeof(short);
        previous_one = (short *)((unsigned long)previous_one + sizeof(short));
        clear_offset++;
        cell++;
    } while (cell < 4);

    cell = 0;
    update_offset = (short *)((unsigned char *)scratch.offsets
        + (short)(cell * sizeof(short)));
    do {
        index = 0;
        update_count = scratch.counts[cell];
        update_start = *update_offset++;
        while (index < update_count) {
            sprite = level_objects[cells[update_start + index + 1]].sprite;
            if (sprite && !(sprite->state_flags & 0xC000)
                && (sprite->state_flags & 0x2000)) {
                sprite->state_flags |= 0x4000;
                sprite->flags &= 0xFFF7;
                render = sprite->render;
                old_x = render->x;
                old_y = render->y;
                if (sprite->delay) {
                    if (SpriteInClipWindow(sprite) || (sprite->flags & 0x80)) {
                        FollowAndPlaceSprite(sprite);
                    }
                    AdvanceSpriteAnimation(sprite);
                } else if (sprite->render->frame != 0x3FFF
                           && SpriteInClipWindow(sprite)) {
                    PlaceSpriteNoOffset(sprite);
                }
                sprite->flags &= 0xFFBF;
                if (sprite->flags & 0x80) {
                    UpdateSpriteFrame(sprite);
                }
                if (!(sprite->flags & 0x8000)) {
                    if ((old_x != render->x || old_y != render->y)
                        && !(sprite->flags & 8)) {
                        if (sprite->flags & 3) {
                            DrawRenderObjectFrame(render, render->frame);
                        } else {
                            ReleaseRenderTiles(render);
                        }
                    }
                } else {
                    FreeSprite(sprite);
                }
            }
            index++;
        }
        cell++;
    } while (cell < 4);
}

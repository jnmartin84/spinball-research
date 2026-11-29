#include "camera.h"

extern unsigned char skip_cell_visibility;
extern unsigned char skip_sprite_effects;
extern short sprite_clip_top;
extern short sprite_clip_bottom;
extern short sprite_clip_left;
extern short sprite_clip_right;
extern void UpdateVisibleCellSprites(void);
extern unsigned char SpriteInClipWindow(struct Sprite *sprite);
extern void FollowAndPlaceSprite(struct Sprite *sprite);
extern void PlaceSpriteNoOffset(struct Sprite *sprite);
extern void AdvanceSpriteAnimation(struct Sprite *sprite);
extern void UpdateSpriteFrame(struct Sprite *sprite);
extern void FreeSprite(struct Sprite *sprite);
extern void UpdateRingSprites(void);
extern void SortHardwareSprites(void);
extern void FlipCommandBuffers(void);

void UpdateSprites(void)
{
    register unsigned short index;
    register short old_y;
    short old_x;
    struct Sprite *sprite;
    struct SpriteRenderObject *render;

    if (!skip_cell_visibility) {
        UpdateVisibleCellSprites();
    }
    sprite_clip_top = camera_y - 26;
    sprite_clip_bottom = camera_y + 274;
    sprite_clip_left = camera_x - 50;
    sprite_clip_right = camera_x + 370;
    sprite = sprite_pool;
    index = 0;
    do {
        if (sprite->state_flags & 0x8000) {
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
        sprite++;
    } while (index < 256);
    if (!skip_sprite_effects) {
        UpdateRingSprites();
    }
    SortHardwareSprites();
    FlipCommandBuffers();
}

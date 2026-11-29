#include "objclean.h"

/* Release each occupied hardware node of a described render object. */
void ReleaseHardwareSprites(struct SpriteRenderObject *object)
{
    unsigned char *node;
    short index;

    if (object->description) {
        for (index = 0; index < 20; index++) {
            node = &object->nodes[index];
            if (*node != 255) {
                FreeHardwareSprite(*node);
                *node = 255;
            }
        }
    }
}

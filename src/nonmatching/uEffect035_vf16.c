/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect035.h"

typedef void (*Effect035Callback)(void *);

/* name: updateEffect035 */
void uEffect035_vf16(uEffect035 *this)
{
    u32 flags;
    s32 i;
    s32 *effect;

    flags = *(u32 *)((u8 *)this + 4);
    if ((flags & 0x2000) == 0 &&
        ((flags & 7) == 2 || (flags & 7) == 1)) {
        *(u32 *)((u8 *)this + 4) = (flags & 0xfffffff8) | 3;
    }

    i = 0;
    if (**(s32 **)((u8 *)this + 0xe8) > 0) {
        do {
            effect = *(s32 **)((u8 *)(*(s32 **)((u8 *)this + 0xe8)) +
                               i * 16 + 0x14);
            if (effect != 0) {
                if ((effect[1] & 7) == 2 || (effect[1] & 7) == 1) {
                    if ((effect[1] & 7) == 2 || (effect[1] & 7) == 1) {
                        (*(Effect035Callback **)effect)[16](effect);
                        *(s32 **)((u8 *)(*(s32 **)((u8 *)this + 0xe8)) +
                                  i * 16 + 0x14) = 0;
                    }
                } else {
                    *(s32 **)((u8 *)(*(s32 **)((u8 *)this + 0xe8)) +
                              i * 16 + 0x14) = 0;
                }
            }
            i++;
        } while (i < **(s32 **)((u8 *)this + 0xe8));
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect003.h"

/* updateEffect */
void uEffect003_vf16(uEffect003 *this)
{
    u32 flags;
    u32 i;
    void **slot;
    void *obj;
    u32 t;

    flags = *(u32 *)((u8 *)this + 4);
    if ((flags & 0x2000) == 0 && ((flags & 7) == 2 || (flags & 7) == 1)) {
        flags = (flags & ~7) | 3;
        *(u32 *)((u8 *)this + 4) = flags;
    }

    for (i = 0; i < 3; i++) {
        slot = (void **)((u8 *)this + 0xb0 + i * 4);
        obj = *slot;
        if (obj != 0) {
            t = *(u32 *)((u8 *)obj + 4) & 7;
            if (t == 2 || t == 1) {
                if (t == 2 || t == 1) {
                    ((void (*)(void *))(*(void ***)obj)[0x40 / 4])(obj);
                    *slot = 0;
                }
            } else {
                *slot = 0;
            }
        }
    }
}

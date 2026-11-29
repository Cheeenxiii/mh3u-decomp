/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEffect026.h"

void uEffect026_vf16(uEffect026 *this)
{
    u32 flags;
    u32 i;
    void **table;
    void *obj;

    flags = *(u32 *)((u8 *)this + 0x004);
    if (((flags & 0x2000) == 0) && (((flags & 7) == 2) || ((flags & 7) == 1))) {
        *(u32 *)((u8 *)this + 0x004) = (flags & ~7) | 3;
    }

    for (i = 0; i < 2; i++) {
        table = *(void ***)((u8 *)this + 0x100);
        obj = table[1 + i];
        if (obj != 0) {
            u32 state = ((u32 *)obj)[1] & 7;
            if (state != 2 && state != 1) {
                table[1 + i] = 0;
            } else {
                ((void (*)(void *))(((void ***)obj)[0])[0x10])(obj);
                *(void ***)((u8 *)this + 0x100)[1 + i] = 0;
            }
        }
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uPopSub.h"

void uPopSub_vf16(uPopSub *this)
{
    s32 i;
    u32 val;
    void **obj;

    for (i = 0; i < 3; i++) {
        obj = (void **)((u32 *)this)[(0x2b0 / 4) + i];
        if (obj != 0) {
            val = ((u32 *)obj)[1] & 7;
            if (val == 2 || val == 1) {
                if (val == 2 || val == 1) {
                    ((void (*)(void *))((*(void ***)obj)[0x40 / 4]))(obj);
                    ((u32 *)this)[(0x2b0 / 4) + i] = 0;
                }
            } else {
                ((u32 *)this)[(0x2b0 / 4) + i] = 0;
            }
        }
    }

    val = *(u32 *)((u8 *)this + 4);
    if ((val & 0x2000) == 0 && ((val & 7) == 2 || (val & 7) == 1)) {
        val = (val & ~7) | 3;
        *(u32 *)((u8 *)this + 4) = val;
    }
}

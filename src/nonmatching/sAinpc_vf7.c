/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clearInvalidSlots */
#include "game/sAinpc.h"

void sAinpc_vf7(sAinpc *this) {
    u32 i;
    void *p;

    for (i = 0; i < 2; i++) {
        p = *(void **)((u8 *)this + 0x14 + i * 4);
        if (p != 0) {
            u32 t = *(u32 *)((u8 *)p + 4) & 7;
            if (t != 2 && t != 1) {
                *(void **)((u8 *)this + 0x14 + i * 4) = 0;
            }
        }
    }
    p = *(void **)((u8 *)this + 0x28);
    if (p != 0) {
        u32 t = *(u32 *)((u8 *)p + 4) & 7;
        if (t != 2 && t != 1) {
            *(void **)((u8 *)this + 0x28) = 0;
        }
    }
}

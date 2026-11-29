#include "types.h"
#include "ptr.h"

extern s32 func_0059a2e4(void *a0, s32 a1, u16 a2);

/* name: initUnitSlots */
void func_0059e8d4(void *a0, void *a1, s32 a2)
{
    s32 i;
    u8 *p = (u8 *)a1 + 0x38;

    for (i = 0; i < 2; i++) {
        p[1] = 0;
        p[2] = 1;
        *(s32 *)(p + 8) = func_0059a2e4(a0, 0x1e, (u16)i);
        *(s32 *)(p + 12) = 0;
        p += 0x18;
    }

    if (LD(s8, a1, 0x240) >= 0) {
        ((u8 *)a1)[0x3a] = 0;
    }

    if (LD(s8, a1, 0x24) >= a2) {
        ((u8 *)a1)[a2 * 24 + 0x39] = 1;
    }
}

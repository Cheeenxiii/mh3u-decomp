/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_000a39820(s32);

s32 func_008dfc74(s32 r0)
{
    u8 *p;
    s32 r2;

    r2 = r0;
    if (func_000a39820(0) == 0) {
        return 0;
    }
    p = (u8 *)*(u32 *)(r2 + 0xd5c);
    if (p[2] != 6 && p[2] != 5) {
        return 0;
    }
    if (p[0x3b1] & 0x10) {
        return 1;
    }
    return 0;
}

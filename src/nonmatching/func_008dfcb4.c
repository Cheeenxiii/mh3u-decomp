/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00908178(s32, s32, s32);

s32 func_008dfcb4(u8 *p0, s32 p1, s32 p2, s32 p3)
{
    s32 r4;
    s32 r7;
    s32 r6;
    s32 r5;
    u32 r0;
    u32 r1;
    s32 r3;

    r4 = p2;
    r7 = p3;
    r5 = (s32)p0;
    r6 = p1;

    if (func_00908178(r5, p1, 0) == 0) {
        return 0;
    }

    r0 = *(u32 *)(p0 + 0xd5c);
    r3 = 0x1b4 + (r6 << 1);
    r0 = *(u16 *)(r0 + r3);
    r1 = (u16)(r7 - r4);
    r0 = (u16)(r0 - r4);
    if (r0 <= r1) {
        return 1;
    }
    return 0;
}

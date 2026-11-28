/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *func_00415ae8_0;
extern s32 func_00415ae8_1(void);

s32 checkState(s32 *r4, s32 r5)
{
    s32 r0;
    s32 r1;
    s32 r2;

    r0 = func_00415ae8_1();
    r1 = *(u8 *)((u8 *)r4 + 0x120);
    if (r1 != r5)
    {
        return 5;
    }
    r1 = *(s32 *)((u8 *)r4 + 0x11c);
    if (r1 & 1)
    {
        return 4;
    }
    r2 = *(s32 *)((u8 *)r4 + 0x124);
    if (r2 != 0)
    {
        return 2;
    }
    if (r0 != 0)
    {
        return 3;
    }
    r0 = 0;
    r1 &= ~2;
    *(u8 *)((u8 *)r4 + 0x120) = r0;
    *(s32 *)((u8 *)r4 + 0x11c) = r1;
    return 0;
}

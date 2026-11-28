/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00a39894(u8 *arg0);
extern f32 lbl_00a3a0f8;

s32 func_00a3a068(void *r3)
{
    f32 s0;
    f32 s1;
    u8 *r0;

    if (func_00a39894(r3) == 0)
    {
        return 0;
    }
    r0 = *(u8 **)((u8 *)r3 + 0xd5c);
    s0 = lbl_00a3a0f8;
    s1 = *(f32 *)(r0 + 0x7dc);
    if (s1 > s0)
    {
        return 1;
    }
    s1 = *(f32 *)(r0 + 0xc04);
    if (s1 <= s0)
    {
        return 0;
    }
    return 1;
}

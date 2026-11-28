/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 isFlagSet_0099b5c0(void *, void *, s32);

s32 func_00998f38(void *a0, u8 *a1)
{
    s32 r4;
    u8 *r6;
    void *r5;

    r5 = a0;
    r6 = a1 + 0x60b4;
    r4 = 6;
    if (isFlagSet_0099b5c0(r5, r6, 7) != 0)
    {
        r4 = 8;
    }
    if (isFlagSet_0099b5c0(r5, r6, 8) != 0)
    {
        r4 = (s16)(r4 + 2);
    }
    return r4;
}

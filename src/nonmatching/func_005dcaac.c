/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSound */
#include "types.h"

extern s32 func_00526fd8(s32);
extern s32 func_00526a74(s32);
extern u32 func_005dcaac_global;

void func_005dcaac(void)
{
    u8 *base;
    s32 g;
    s16 h;
    s32 v;

    base = (u8 *)func_005dcaac_global;

    if (*(s16 *)(base + 0x14) == -1)
    {
        return;
    }

    g = *(s32 *)(base + 0x18);
    if (g != 0)
    {
        s16 idx;
        u32 mask;
        idx = *(s16 *)(base + 4);
        mask = *(u32 *)(base + 8);
        if (((mask >> idx) & 1) != 0)
        {
            h = *(s16 *)(g + idx * 4);
            if (h == -1)
            {
                goto alt;
            }
            h = *(s16 *)(base + 0x14) + idx;
            func_00526fd8(h);
            return;
        }
    }
alt:
    h = *(s16 *)(base + 0x14) + *(s16 *)(base + 4);
    func_00526a74(h);
    return;

    v = 0;
    v = v + 1;
}

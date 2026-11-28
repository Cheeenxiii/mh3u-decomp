/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 findIndexById(void);

void func_00655974(void)
{
    s32 r0;
    s32 r4;
    s16 r2;
    u16 r3;
    u8 *r1;

    r4 = 0;
    r0 = findIndexById();
    if (r0 < 0)
    {
        return;
    }
    r1 = (u8 *)(r4 + (r0 << 2) + 0x1100);
    r2 = *(s16 *)(r1 + 0x3c);
    r2 = r2 - 1;
    *(s16 *)(r1 + 0x3c) = r2;
    if (r2 > 0)
    {
        return;
    }
    *(s16 *)(r1 + 0x3a) = 0;
    *(s16 *)(r1 + 0x3c) = 0;
    r1 = (u8 *)(*(u32 *)(r4 + 0xd5c) + 0x400);
    r3 = *(u16 *)(r1 + 0xa);
    r2 = r3 - 1;
    if (r2 != r0)
    {
        return;
    }
    if (r3 == 0)
    {
        *(u16 *)(r1 + 0xa) = 7;
    }
    else
    {
        *(u16 *)(r1 + 0xa) = r2;
    }
}

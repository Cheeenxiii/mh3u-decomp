/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 countSetFlags(void);
extern u8 *lbl_0045edd8;

void func_0045ed5c(u8 *r0, u32 r1, u32 r2, u32 r3)
{
    u8 *p;

    p = *(u8 **)(r0 + 0x1e8);
    if (p == 0)
    {
        return;
    }
    if ((r1 & ~r2 & r3) == 0)
    {
        goto end;
    }
    if (countSetFlags() > 0)
    {
        p = *(u8 **)(r0 + 0x1e8);
        *(u32 *)(p + 0x70) |= 1;
        return;
    }
    p = *(u8 **)(r0 + 0x1e8);
    *(u32 *)(p + 0x70) |= 1;
    return;
end:
    p = *(u8 **)(r0 + 0x1e8);
    *(u32 *)(p + 0x70) &= ~1;
}

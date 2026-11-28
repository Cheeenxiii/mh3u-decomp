/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009195ac(u32 r3, u8 *r2)
{
    u32 r0;

    if ((r3 & 0x800) == 0)
    {
        return;
    }
    r0 = *(u32 *)(r2 + 0x50);
    if ((r0 & 0x2f0) == 0)
    {
        return;
    }
    *(f32 *)(r2 + 0x54) = *(f32 *)(r2 + 0x54) * 0.5f;
}

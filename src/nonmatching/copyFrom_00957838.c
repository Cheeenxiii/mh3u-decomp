/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void copyFrom_00957838(void *r0, void *r1)
{
    u8 *d;
    u8 *s;

    if (r0 == 0 || r1 == 0)
        return;

    d = (u8 *)r0;
    s = (u8 *)r1;

    *(u16 *)(d + 0) = *(u16 *)(s + 0);
    *(u8 *)(d + 2) = *(u8 *)(s + 2);
    *(u8 *)(d + 3) = *(u8 *)(s + 3);
    *(u16 *)(d + 4) = *(u16 *)(s + 4);
    *(u8 *)(d + 6) = *(u8 *)(s + 6);
    *(u8 *)(d + 7) = *(u8 *)(s + 7);
    *(u8 *)(d + 8) = *(u8 *)(s + 8);
    *(u32 *)(d + 0x10) = *(u32 *)(s + 0x10);
    d += 0x10;
    s += 0x10;
    *(u32 *)(d + 4) = *(u32 *)(s + 4);
    *(u32 *)(d + 8) = *(u32 *)(s + 8);
    *(f32 *)(d + 0xc) = 0.0f;
}

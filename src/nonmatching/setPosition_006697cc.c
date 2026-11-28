/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setPosition_006697cc(void)
{
    u8 *r1;
    u8 *r2;
    u8 *r3;

    r2 = *(u8 **)0xd5c;
    r1 = *(u8 **)0xd5c;
    r2 = *(u8 **)(r2 + 0xc);
    r3 = *(u8 **)(r2 + 0xd5c);
    if (*(u8 *)(r1 + 0x30e) != 0)
        return;
    if (*(u8 *)(r1 + 0x5a1) == 1)
        return;
    if (*(u8 *)(r1 + 0x5a2) == 1 || *(u8 *)(r1 + 0x8c) == 1)
        return;
    r1 += 0x78;
    *(u32 *)(r1 + 0) = *(u32 *)(r3 + 0xd8);
    *(u32 *)(r1 + 4) = *(u32 *)(r3 + 0xdc);
    *(u32 *)(r1 + 8) = *(u32 *)(r3 + 0xe0);
    *(f32 *)(r1 + 0xc) = 0.0f;
}

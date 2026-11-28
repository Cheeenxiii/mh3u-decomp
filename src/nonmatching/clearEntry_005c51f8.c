/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void clearEntry_005c51f8(void)
{
    u8 *p;
    s32 x;
    f32 f;

    x = 0;
    p = (u8 *)((x + x * 4) * 8 + 0x3000 + 0xf50);
    f = 0.0f;
    *(s32 *)(p + 0x14) = 0;
    *(u8 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x10) = 0;
    *(u8 *)(p + 0x19) = 0;
    *(u8 *)(p + 0x1a) = 0;
    *(f32 *)p = f;
    *(f32 *)(p + 4) = f;
    *(f32 *)(p + 8) = f;
    *(u16 *)(p + 0x1c) = 0xffff;
    *(u16 *)(p + 0x1e) = 0xffff;
}

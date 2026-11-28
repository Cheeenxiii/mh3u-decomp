/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uEm040_vf58(void)
{
    u8 *p;
    u32 *q;
    f32 z;

    p = (u8 *)0;
    z = 0.0f;
    q = (u32 *)((u8 *)0 + 0x1A48);
    *(u8 *)0 = 0;
    *(u8 *)0 = 0;
    *(f32 *)(*q + 0x38) = z;
    *(f32 *)(*q + 0x3C) = z;
    *(f32 *)(*q + 0x40) = z;
    *(u32 *)(*q + 0x80) = 0;
    *(u32 *)(*q + 0x84) = 0;
    *(u32 *)(*q + 0x88) = 0;
}

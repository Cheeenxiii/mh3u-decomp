/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uEm066_resetScale(void)
{
    u8 *p = (u8 *)0x1800;
    s32 *q;
    f32 f;

    p += 0x248;
    f = *(f32 *)((u8 *)0x0 + 0x18);
    q = (s32 *)p;
    *(f32 *)((u8 *)(*q + 0x800) + 0x94) = f;
    *(u8 *)(*q + 0x923) = 1;
}

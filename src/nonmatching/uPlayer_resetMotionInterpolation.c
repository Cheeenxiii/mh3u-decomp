/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uPlayer_resetMotionInterpolation(void)
{
    u8 *p;

    p = *(u8 **)((u8 *)0 + 0xd5c);
    p[0x57c] = 0;
    p[0x57d] = 0;
    *(f32 *)(p + 0x570) = 0.0f;
    *(f32 *)(p + 0x574) = 0.0f;
    *(u32 *)(p + 0x70) &= ~0x1000000;
}

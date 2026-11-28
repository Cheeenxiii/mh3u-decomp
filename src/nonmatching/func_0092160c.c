/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void uPlayer_startMotion_0091c0f4(void *, s32, s32, s32, s32);

void func_0092160c(void *r0)
{
    u8 *r4;
    u8 *r0b;
    f32 s0;

    r4 = r0;
    uPlayer_startMotion_0091c0f4(r0, 0, 4, 0, 0);
    r0b = *(u8 **)(r4 + 0xd5c);
    s0 = 0.0f;
    r0b = r0b + 0x580;
    *(f32 *)(r0b + 4) = s0;
    *(f32 *)r0b = s0;
}

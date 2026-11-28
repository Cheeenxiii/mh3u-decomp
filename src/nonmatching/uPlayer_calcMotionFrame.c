/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uPlayer_calcMotionFrame(void)
{
    f32 s0;
    f32 s1;
    s32 r1;
    u8 *r0;

    s0 = *(f32 *)((u8 *)0 + 0x26c);
    s1 = *(f32 *)((u8 *)0 + 0x228 + 0x50);
    r0 = *(u8 **)((u8 *)0 + 0xd5c);
    if (s0 < s1)
    {
        s0 = s1;
    }
    s1 = *(f32 *)((u8 *)0 + 0x228 + 0x50);
    s0 = s1 - s0;
    r1 = (s32)s0;
    r1 = (s16)r1;
    s0 = (f32)r1;
    r0 = r0 + 0x400 + 0x38;
    *(f32 *)(r0 + 4) = s0;
    *(f32 *)(r0) = s0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_008b075c(s32, s32);

u32 func_008fe1b0(s32 a0)
{
    s32 r4;
    f32 s16;
    f32 s1;
    f32 s0;
    s32 r0;

    r4 = *(s32 *)(a0 + 0xd5c) + 0x570;
    s16 = *(f32 *)0x8fe210;

    r0 = func_008b075c(0xc1, a0);
    if (r0 != 0) {
        s16 = *(f32 *)0x8fe214;
    } else {
        r0 = func_008b075c(0xc2, a0);
        if (r0 != 0) {
            s16 = *(f32 *)0x8fe218;
        }
    }

    s1 = *(f32 *)r4;
    s0 = (f32)(s32)s16;
    s0 = s1 / s0;
    r0 = (s32)(u32)s0;
    return r0 & 0xff;
}

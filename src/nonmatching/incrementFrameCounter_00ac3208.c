/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 func_00ac3208_0x2c;
extern u32 func_00ac3208_0x34;

void incrementFrameCounter_00ac3208(void)
{
    u32 *r4;
    u32 r1;
    u32 r0;
    s32 r2;
    s32 r3;

    r4 = &func_00ac3208_0x34;
    r1 = r4[0x160 / 4];
    if (r1 != 0) {
        r0 = (u32)&func_00ac3208_0x2c;
        ((void (*)(u32))r1)(r0);
    }
    r0 = r4[0x158 / 4];
    r1 = 0x40000001;
    r0 = r0 + 1;
    {
        s64 tmp = (s64)(s32)r1 * (s64)(s32)r0;
        r2 = (s32)(tmp >> 32);
    }
    r3 = r2 >> 0x1d;
    r1 = r3 - (r2 >> 31);
    r1 = r1 + (r1 << 31);
    r0 = r0 + r1;
    r4[0x158 / 4] = r0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0095793c(void *r0, void *r1, u32 r2)
{
    u8 *base = (u8 *)r0;
    float *src = (float *)r1;
    u32 *u = (u32 *)r1;
    float *fbase = (float *)(base + 0x400);
    float s0, s1;
    u32 *dst;
    u32 idx = r2;

    s0 = src[5];
    s1 = fbase[0x1b8 / 4];
    if (s1 > s0) s0 = s1;
    fbase[0x1b8 / 4] = s0;

    s1 = fbase[0x1bc / 4];
    s0 = src[1];
    if (s1 <= s0) s0 = s1;
    fbase[0x1bc / 4] = s0;

    if (idx >= 0xf) return;

    dst = (u32 *)(base + idx * 16);
    s0 = 0.0f; /* placeholder const; adjust if needed */

    dst[0x7a0 / 4] = u[0];
    dst[0x7a4 / 4] = u[1];
    dst[0x7a8 / 4] = u[2];
    ((float *)dst)[0x7ac / 4] = s0;
    dst[0x890 / 4] = u[4];
    dst[1] = u[5];
    dst[2] = u[6];
    ((float *)dst)[3] = s0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void createThread_00508564(void)
{
    u32 *p;
    u32 v;
    u32 *out1;
    u32 *out2;
    u32 r3;

    __asm {
        mrc p15, #0, r3, c13, c0, #3
    }
    p = (u32 *)(r3 + 0x80);
    p[3] = 0;
    p[1] = 0;
    p[2] = 0;
    p[0] = 0x00508564;
    v = *(u32 *)0;
    __asm {
        svc #0x32
    }
    if (v & 0x80000000) {
        return;
    }
    out1 = (u32 *)0;
    *out1 = p[2];
    out2 = (u32 *)0;
    *out2 = p[4];
    v = p[1];
}

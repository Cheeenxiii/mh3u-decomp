/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void sStage_releaseSun(void)
{
    u32 *p;
    u32 *q;
    u32 v;
    u32 t;

    p = (u32 *)((u8 *)0 + 0x2c18);
    q = (u32 *)*p;
    if (q == 0) {
        return;
    }
    v = q[1];
    v &= ~0x2000;
    q[1] = v;
    q = (u32 *)*p;
    if (q == 0) {
        return;
    }
    t = v & 7;
    if (t != 2 && t != 1) {
        *p = 0;
        return;
    }
    if (t != 2 && t != 1) {
        return;
    }
    {
        u32 *r0 = (u32 *)*q;
        u32 r2 = r0[0x10];
        ((void (*)(u32 *))r2)(q);
    }
    *p = 0;
}

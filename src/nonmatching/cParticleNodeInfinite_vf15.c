/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 lbl_00000000;

u32 cParticleNodeInfinite_vf15(void *self)
{
    u32 r;
    u32 *p;
    u32 *q;

    p = (u32 *)self;
    r = lbl_00000000;
    r = ((u32 (*)(u32))0x331cd4)(p[0x1f0 / 4] & 0xffff);
    p[0x28 / 4] = r;
    if (r != 0) {
        return 1;
    }
    q = (u32 *)p[1];
    q[0xf0 / 4] |= 0x8000000;
    return 0;
}

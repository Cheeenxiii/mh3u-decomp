/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uQnpc002_setNpcState(u8 *r0, u8 r1, u8 r2)
{
    u8 *p;

    p = *(u8 **)(r0 + 0xd5c);
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p = *(u8 **)(r0 + 0xd5c);
    p[0x46] = p[0x45];
    p = *(u8 **)(r0 + 0xd5c);
    p[0x48] = p[0x47];
    p = *(u8 **)(r0 + 0xd5c);
    p[0x45] = r1;
    p = *(u8 **)(r0 + 0xd5c);
    p[0x47] = r2;
    *(f32 *)(r0 + 0xc68) = 0.0f;
}

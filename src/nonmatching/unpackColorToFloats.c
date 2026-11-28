/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void unpackColorToFloats(void *r0, u32 *r1)
{
    u32 v;
    u32 b, g, r, a;

    v = r1[1];
    b = v & 0xff;
    g = (v << 0x10) >> 0x18;
    r = (v << 8) >> 0x18;
    a = v >> 0x18;

    ((f32 *)r0)[0] = (f32)b;
    ((f32 *)r0)[1] = (f32)g;
    ((f32 *)r0)[2] = (f32)r;
    ((f32 *)r0)[3] = (f32)a;
}

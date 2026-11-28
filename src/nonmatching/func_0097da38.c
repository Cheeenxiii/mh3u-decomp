/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097da38(void)
{
    u32 *r0;
    u32 *r1;
    u32 *r2;
    f32 s0;

    r2 = (u32 *)((u8 *)r0 + 0x20);
    r0[0xc] = r1[0];
    r0[0xd] = r1[1];
    r0[0xe] = r1[2];
    r0[0xf] = s0;
    r2[0] = r0[0];
    r2[1] = r0[1];
    r2[2] = r0[2];
    r2[3] = s0;
}

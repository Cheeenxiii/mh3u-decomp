/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setPosition_00270700(void)
{
    u32 *r0;
    u32 *r1;
    f32 s0;

    r0 = (u32 *)0;
    r1 = (u32 *)0;

    r0[0x18] = r1[0];
    r0[0x19] = r1[1];
    r0[0x1a] = r1[2];
    s0 = 0.0f;
    r0[0x1b] = s0;
}

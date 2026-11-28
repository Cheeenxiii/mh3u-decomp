/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00862f8c(void)
{
    u32 *r0;
    u32 *r1;
    u32 r2;
    f32 s0;

    r2 = r1[0];
    r0[0x68 / 4] = r2;
    r2 = r1[1];
    r0[0x6c / 4] = r2;
    r0[0x70 / 4] = (u32)r1[2];
    s0 = 0.0f;
    r0[0x74 / 4] = (u32)s0;
}

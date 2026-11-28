/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00862f30(void)
{
    u32 *r0;
    u32 *r1;
    u32 a;
    u32 b;
    u32 c;

    r0 = (u32 *)0;
    r1 = (u32 *)0;
    a = r1[0];
    b = r1[1];
    c = r1[2];
    r0[0x1e] = a;
    r0[0x1f] = b;
    r0[0x20] = c;
    *(f32 *)(r0 + 0x21) = 0.0f;
}

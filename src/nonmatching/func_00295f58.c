/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00295f58(f32 *p, u32 r1, f32 s0)
{
    f32 s1;
    f32 *q;

    s1 = p[3];
    if (s1 == s0 && r1 == 0)
    {
        return;
    }
    q = p + 3;
    q[0] = s0;
    q[-1] = s1;
    *(u32 *)((u8 *)p + 8) |= 0x10000;
}

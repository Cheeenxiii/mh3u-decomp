/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_000a45f30(f32 x);

void func_0096af00(void *r0)
{
    f32 s0;
    f32 s1;

    s0 = *(f32 *)((u8 *)r0 + 0x6c);
    s1 = *(f32 *)0x0;
    if (s0 == s1)
    {
        s0 = *(f32 *)0x0;
    }
    else
    {
        func_000a45f30(s0);
        s1 = *(f32 *)0x0;
        s0 = s0 * s1;
    }
}

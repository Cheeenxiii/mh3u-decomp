/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00965728(void *);

void func_00963b80(void)
{
    u32 sp[8];
    f32 s0, s1, s2;
    u32 a, b, c, d;

    s0 = 0.0f;
    s1 = 0.0f;
    s2 = 0.0f;
    a = 1;
    b = 1;
    c = 0;
    d = 0;

    sp[0] = a;
    sp[1] = b;
    sp[2] = c;
    sp[3] = d;
    sp[4] = *(u32 *)&s0;
    sp[5] = *(u32 *)&s1;
    sp[6] = *(u32 *)&s2;

    func_00965728(sp);
}

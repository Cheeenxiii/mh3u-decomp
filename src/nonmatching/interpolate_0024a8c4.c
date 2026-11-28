/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void interpolate_0024a8c4(void)
{
    f32 *p;
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    u32 t;

    p = (f32 *)0;
    while (1)
    {
        a = p[0];
        t = *(u32 *)&a;
        if (t + 0x7f800000 >= 0x7f800000)
            break;
        b = p[1];
        if (a > b)
            break;
        c = p[2];
        if (b > c)
            break;
        p += 2;
    }
    d = p[3];
    b = p[1];
    c = c - a;
    d = d - b;
    a = (b - a) / c;
    b = b + d * a;
}

/* Not matching yet: equivalent code, a few instructions differ. */
/* name: calcLerpPos */
#include "types.h"

void calcLerpPos(f32 *p, f32 *out1, f32 *out2)
{
    f32 t;
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    f32 e;

    t = p[0];
    if (t >= 0.0f)
    {
        *out1 = p[1];
        *out2 = p[2];
        return;
    }

    a = p[3];
    if (a < t)
    {
        p += 3;
        a = p[0];
    }

    b = p[4];
    c = p[1];
    d = (t - a) / (b - a);
    e = c + (p[5] - c) * d;
    *out1 = e;

    c = p[2];
    e = c + (p[6] - c) * d;
    *out2 = e;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void nZone_ShapeInfoCapsule_vf18(f32 *out, f32 *in)
{
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    f32 e;
    f32 f;

    a = in[6];
    b = in[2];
    c = in[8];
    d = in[4];
    e = in[7];
    f = in[3];

    a = a - b;
    c = c - d;
    e = e - f;
    d = 0.5f;
    b = in[4];
    f = in[2];
    out[3] = 0.5f;
    f = f + a * d;
    b = b + c * d;
    e = e * d + f;

    out[0] = f;
    out[1] = e;
    out[2] = b;
}

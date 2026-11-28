/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

typedef struct {
    u8 pad0[0x40];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4c[0x14];
    f32 f60;
    f32 f64;
    f32 f68;
} Inner;

typedef struct {
    u8 pad0[0x14];
    Inner *p14;
} Outer;

void func_00257dc0(Vec4 *out, Outer *in)
{
    Inner *p;
    f32 a;
    f32 b;
    f32 c;

    p = in->p14;
    a = p->f60;
    b = p->f64;
    c = p->f68;
    out->x = a - p->f40;
    out->y = b - p->f44;
    out->z = c - p->f48;
    out->w = 0.0f;
}

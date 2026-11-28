/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 pad;
    f32 pad2;
    f32 pad3;
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    f32 e;
    f32 f;
    f32 g;
} Vec3;

extern Vec3 *func_005611a4(void);
extern u8 *lbl_00000000;

void calcDiff_00876a74(Vec4 *out, Vec3 *in)
{
    Vec3 *t;
    Vec3 *base;

    t = func_005611a4();
    base = (Vec3 *)(lbl_00000000 + 0xc00 + 0x118);
    out->x = t->x - base->x;
    out->y = t->y - base->y;
    out->z = t->z - base->z;
    out->w = in->z - t->d;
}

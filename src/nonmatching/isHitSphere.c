/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 a;
    f32 b;
} Vec6;

extern void calcClipDistance(f32, f32, f32);

int isHitSphere(Vec6 *p, f32 f, f32 *q, f32 *r, f32 *out)
{
    f32 t0;
    f32 t1;
    f32 t2;
    f32 s;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 d;

    calcClipDistance(p->x, p->y, p->z);

    t0 = p->w * r[0];
    t1 = p->a * r[0];
    t2 = p->b * r[0];

    t0 = t0 + p->x;
    t1 = t1 + p->y;
    t2 = t2 + p->z;

    if (f != 0.0f) {
        dx = t0 - q[0];
        dy = t1 - q[1];
        dz = t2 - q[2];

        out[0] = t0;
        out[1] = t1;
        out[2] = t2;
        out[3] = 0.0f;

        d = dx * dx + dy * dy + dz * dz;
        if (f * f > d) {
            return 1;
        }
        return 0;
    }

    out[0] = t0;
    out[1] = t1;
    out[2] = t2;
    out[3] = 0.0f;
    return 0;
}

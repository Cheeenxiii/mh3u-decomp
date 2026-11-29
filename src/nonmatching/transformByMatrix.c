/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
/* near miss, 4 lines: m21/m22 registers s6/s7 swapped */
typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 m00, m01, m02, m03, m10, m11, m12, m13; f32 m20, m21; volatile f32 m22; } M;
void transformByMatrix(V4 *v, M *m)
{
    V4 t;
    t.x = m->m00 * v->x;
    t.y = m->m01 * v->x;
    t.z = m->m02 * v->x;
    t.x += m->m10 * v->y;
    t.y += m->m11 * v->y;
    t.z += m->m12 * v->y;
    t.x += m->m20 * v->z;
    t.y += m->m21 * v->z;
    t.z += m->m22 * v->z;
    t.w = 0.0f;
    *v = t;
}

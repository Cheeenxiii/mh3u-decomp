/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct M { V4 r[4]; } M;
typedef struct O { u8 p[8]; f32 m[4][4]; } O;
extern M data_00d93818;
static __inline V4 xf(const M *g, f32 x, f32 y, f32 z, f32 w) {
    V4 t;
    t.x = g->r[0].x * x + g->r[1].x * y + g->r[2].x * z + g->r[3].x * w;
    t.y = g->r[0].y * x + g->r[1].y * y + g->r[2].y * z + g->r[3].y * w;
    t.z = g->r[0].z * x + g->r[1].z * y + g->r[2].z * z + g->r[3].z * w;
    t.w = g->r[0].w * x + g->r[1].w * y + g->r[2].w * z + g->r[3].w * w;
    return t;
}
void mulMatrix4x4(O *self, const f32 (*b)[4]) {
    u32 i;
    for (i = 0; i < 4; i++) {
        V4 a = xf(&data_00d93818, b[0][i], b[1][i], b[2][i], b[3][i]);
        self->m[0][i] = a.x;
        self->m[1][i] = a.y;
        self->m[2][i] = a.z;
        self->m[3][i] = a.w;
    }
}

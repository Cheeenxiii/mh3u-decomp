#include "types.h"
typedef struct { s32 x, y, z; f32 w; } V;
typedef struct { u8 pad[0x8]; V v; } T;
typedef struct { s32 x, y, z; } V3;


void nZone_ShapeInfoPoint_vf19(T *self, V3 *p)
{
    V *v = &self->v;
    v->x = p->x;
    v->y = p->y;
    v->z = p->z;
    v->w = 0.0f;
}

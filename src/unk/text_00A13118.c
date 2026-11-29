#include "types.h"
#include "ptr.h"

typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { s32 x, y, z; f32 w; } VI;
typedef struct { char pad[0x20]; V3 p; } B;
typedef struct { char pad[0x40]; V3 pos; char pad2[0x16c]; P(B) b; s32 f1c0; u32 f1c4; } S;

static __inline void vadd(V3 *o, const V3 *a, const V3 *b)
{
V3 t; f32 bx = b->x, by = b->y, bz = b->z; t.w = 0.0f; t.x = a->x + bx; t.y = a->y + by; t.z = a->z + bz; *o = t;
}
void calcPosition_00a13118(V3 *o, S *s)
{
    if (s->f1c4 & 0x20000000) {
        VI *d = (VI *)o; VI *q = (VI *)&s->pos;
        d->x = q->x; d->y = q->y; d->z = q->z; o->w = 0.0f;
    } else {
        vadd(o, &s->pos, &s->b->p);
    }
}

u32 func_00a13178(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x1C4) & 0x20000000) >> 0x1D;
}

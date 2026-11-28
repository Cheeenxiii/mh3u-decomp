#include "types.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct O O;
typedef struct { void *f[8]; void (*f20)(O *, V4 *); } OVT;
struct O { OVT *vt; };
typedef struct S S;
typedef struct { void *f[41]; void (*fa4)(S *, u32, f32); } SVT;
struct S { SVT *vt; u8 pad[0xec]; s32 ff0; s32 ff4; u32 ff8; };
extern O *func_00194c68(S *self, u32 i);
extern V4 *unpackColorToFloat(V4 *out, u32 *c);
static V4 *set(V4 *v, V4 *r) { v->x = r->x; v->y = r->y; v->z = r->z; v->w = r->w; return v; }
void func_00198a08(S *self, u32 i, u32 *col)
{
    O *o, *q;
    u32 c;
    V4 v;
    V4 tmp;
    if (self->ff0 == 0 || i >= self->ff8) return;
    q = func_00194c68(self, i);
    if (q == 0) return;
    o = q;
    c = *col;
    o->vt->f20(o, set(&v, unpackColorToFloat(&tmp, &c)));
    self->vt->fa4(self, i, (f32)(*col >> 24) * 0.003921569f);
}

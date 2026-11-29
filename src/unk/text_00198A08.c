#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct O O;
typedef void FnF20(O *, V4 *);
typedef struct { P(void) f[8]; FPTR(FnF20) f20; } OVT;
struct O { P(OVT) vt; };
typedef struct S S;
typedef void FnFa4(S *, u32, f32);
typedef struct { P(void) f[41]; FPTR(FnFa4) fa4; } SVT;
struct S { P(SVT) vt; u8 pad[0xec]; s32 ff0; s32 ff4; u32 ff8; };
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
    CALL_FPTR(o->vt->f20)(o, set(&v, unpackColorToFloat(&tmp, &c)));
    CALL_FPTR(self->vt->fa4)(self, i, (f32)(*col >> 24) * 0.003921569f);
}

#include "types.h"

typedef struct Obj Obj;
struct ObjVt { void *f[28]; void (*f70)(Obj *self); };
struct Obj { struct ObjVt *vt; };
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0x60]; V4 v; } S;

void func_002705a8(Obj *self)
{
    self->vt->f70(self);
}

void func_002705b4(u8 *arg0, s32 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x1B0)) = (s32) *arg1;
}

void uCoord_setScaleUniform(S *self, f32 s)
{
    V4 *v = &self->v;
    v->x = s; v->y = s; v->z = s; v->w = 0.0f;
}

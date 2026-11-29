#include "types.h"

typedef struct Obj Obj;
struct ObjVt { void *f[6]; void (*f70)(Obj *self); };
struct Obj { struct ObjVt *vt; };
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0x60]; V4 v; } S;

void func_0086600c(Obj *self)
{
    self->vt->f70(self);
}

void func_002705b4(u8 *arg0, s32 *arg1);

void uCoord_setScaleUniform(S *self, f32 s);

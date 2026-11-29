#include "types.h"
#include "ptr.h"

typedef struct Obj Obj;
typedef void FnF70(Obj *self);
struct ObjVt { P(void) f[6]; FPTR(FnF70) f70; };
struct Obj { P(struct ObjVt) vt; };
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0x60]; V4 v; } S;

void func_0086600c(Obj *self)
{
    CALL_FPTR(self->vt->f70)(self);
}

void func_002705b4(u8 *arg0, s32 *arg1);

void uCoord_setScaleUniform(S *self, f32 s);

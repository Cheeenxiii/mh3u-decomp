#include "types.h"

typedef struct Obj Obj;
struct ObjVt { void *f[28]; void (*f70)(Obj *self); };
struct Obj { struct ObjVt *vt; };

void func_002705a8(Obj *self)
{
    self->vt->f70(self);
}

void func_002705b4(u8 *arg0, s32 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x1B0)) = (s32) *arg1;
}

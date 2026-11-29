#include "types.h"
typedef struct Obj { void *vt; s32 f4; } Obj;
extern void *data_00b75a0c;


Obj *func_0093eba8(Obj *self)
{
    self->vt = &data_00b75a0c;
    self->f4 = 0;
    return self;
}

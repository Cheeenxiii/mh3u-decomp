#include "types.h"
typedef struct Obj { void *vt; s32 f4; } Obj;
extern void *data_00b76144;
Obj *func_00944e74(Obj *self)
{
    self->vt = &data_00b76144;
    self->f4 = 0;
    return self;
}

#include "types.h"
typedef struct Obj { void *vt; s32 f4; } Obj;
extern void *cRemoteCall_vftable;
Obj *func_00252f34(Obj *self)
{
    self->vt = &cRemoteCall_vftable;
    self->f4 = 0;
    return self;
}

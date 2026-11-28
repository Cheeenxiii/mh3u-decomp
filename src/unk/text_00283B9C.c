#include "types.h"
typedef struct Obj { void *vt; s32 f4; } Obj;
extern void *MtFileStream_vftable;
Obj *func_00283b9c(Obj *self)
{
    self->vt = &MtFileStream_vftable;
    self->f4 = 0;
    return self;
}

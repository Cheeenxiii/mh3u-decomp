#include "types.h"
typedef struct Obj { void *vt; s32 f4; } Obj;
extern void *MtPropertyList_vftable;
Obj *func_0031a060(Obj *self)
{
    self->vt = &MtPropertyList_vftable;
    self->f4 = 0;
    return self;
}

#include "types.h"
typedef struct Obj { void *vt; s32 f4; } Obj;
extern void *uCnsGroup_cNode_vftable;


Obj *func_0099e254(Obj *self)
{
    self->vt = &uCnsGroup_cNode_vftable;
    self->f4 = 255;
    return self;
}

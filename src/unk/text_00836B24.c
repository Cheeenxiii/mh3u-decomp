#include "types.h"
typedef struct Obj { void *vt; s32 f4; } Obj;
extern void *uEnemy_EmJointCallback_vftable;
Obj *func_00836b24(Obj *self)
{
    self->vt = &uEnemy_EmJointCallback_vftable;
    self->f4 = 0;
    return self;
}

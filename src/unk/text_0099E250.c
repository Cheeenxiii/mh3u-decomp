#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; s32 f4; } Obj;
extern P(void) uCnsGroup_cNode_vftable;

void func_0099e250(void)
{
}

Obj *func_0099e254(Obj *self)
{
    self->vt = &uCnsGroup_cNode_vftable;
    self->f4 = 255;
    return self;
}

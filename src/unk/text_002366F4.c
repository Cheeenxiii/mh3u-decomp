#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern void *cAIResource_vftable;

void func_002366f4(void)
{
}

void func_002366f8(Obj *self)
{
    self->vt = &cAIResource_vftable;
}

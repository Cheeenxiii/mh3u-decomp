#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern void *cAIObject_vftable;

void func_0097ce10(void)
{
}

void func_0097ce14(Obj *self)
{
    self->vt = &cAIObject_vftable;
}

#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern P(void) cAIObject_vftable;

void func_0097ce10(void)
{
}

void func_0097ce14(Obj *self)
{
    self->vt = &cAIObject_vftable;
}

#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern P(void) cAIResource_vftable;

void func_002366f4(void)
{
}

void func_002366f8(Obj *self)
{
    self->vt = &cAIResource_vftable;
}

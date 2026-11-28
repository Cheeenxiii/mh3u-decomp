#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern void *data_00b6b518;

void func_0014a3dc(void)
{
}

void func_0014a3e0(Obj *self)
{
    self->vt = &data_00b6b518;
}

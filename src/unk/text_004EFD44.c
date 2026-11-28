#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern void *data_00b70ca0;
void func_004efd44(Obj *self)
{
    self->vt = &data_00b70ca0;
}

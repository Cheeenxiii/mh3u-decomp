#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern void *data_00b70b30;
void func_004eb134(Obj *self)
{
    self->vt = &data_00b70b30;
}

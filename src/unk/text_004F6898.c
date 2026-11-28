#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern void *data_00b71184;
void func_004f6898(Obj *self)
{
    self->vt = &data_00b71184;
}

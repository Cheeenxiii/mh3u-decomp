#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern void *data_00b71058;

void func_004f551c(Obj *self)
{
    self->vt = &data_00b71058;
}

void func_004f552c(void)
{
}

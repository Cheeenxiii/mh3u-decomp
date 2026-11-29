#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern P(void) data_00b71058;

void func_004f551c(Obj *self)
{
    self->vt = &data_00b71058;
}

void func_004f552c(void)
{
}

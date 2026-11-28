#include "types.h"
typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_00530c1c(void *p);


void func_00526544(Obj *self)
{
    if (self->f3f4)
        func_00530c1c(self->f3f4);
}

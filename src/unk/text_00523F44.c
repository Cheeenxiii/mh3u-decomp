#include "types.h"
typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_0053064c(void *p);


void func_00523f44(Obj *self)
{
    if (self->f3f4)
        func_0053064c(self->f3f4);
}

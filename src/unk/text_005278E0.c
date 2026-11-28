#include "types.h"
typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_00530e7c(void *p);


void func_005278e0(Obj *self)
{
    if (self->f3f4)
        func_00530e7c(self->f3f4);
}

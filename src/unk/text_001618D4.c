#include "types.h"

typedef struct Obj { u8 pad[0x3f0]; void *f3f4; } Obj;
extern void func_0025e608(void *p);
extern void func_0025e2b0(void *p);

void func_001618d4(Obj *self)
{
    if (self->f3f4)
        func_0025e608(self->f3f4);
}

void func_001618e8(Obj *self)
{
    if (self->f3f4)
        func_0025e2b0(self->f3f4);
}

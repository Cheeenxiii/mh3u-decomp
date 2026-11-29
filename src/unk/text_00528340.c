#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x2c]; P(void) f3f4; } Obj;
extern void func_00530f88(void *p);
extern void func_0037b0a0(void *p);

void func_00528340(Obj *self)
{
    if (self->f3f4)
        func_00530f88(self->f3f4);
}

void func_00528354(Obj *self)
{
    if (self->f3f4)
        func_0037b0a0(self->f3f4);
}

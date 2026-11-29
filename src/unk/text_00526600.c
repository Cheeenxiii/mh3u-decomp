#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x2c]; P(void) f3f4; } Obj;
extern void func_00530c30(void *p);
extern void func_00530c90(void *p);

void func_00526600(Obj *self)
{
    if (self->f3f4)
        func_00530c30(self->f3f4);
}

void func_00526614(Obj *self)
{
    if (self->f3f4)
        func_00530c90(self->f3f4);
}

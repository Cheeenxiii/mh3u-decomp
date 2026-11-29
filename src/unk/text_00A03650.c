#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x4]; P(void) f3f4; } Obj;
extern void func_00a02248(void *p);
extern void func_00a0210c(void *p);

void func_00a03650(Obj *self)
{
    if (self->f3f4)
        func_00a02248(self->f3f4);
}

void func_00a03664(Obj *self)
{
    if (self->f3f4)
        func_00a0210c(self->f3f4);
}

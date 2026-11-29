#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x3c]; P(void) f3f4; } Obj;
extern void func_0052d2bc(void *p);
extern void func_0052d2ec(void *p);

void func_00524798(Obj *self)
{
    if (self->f3f4)
        func_0052d2bc(self->f3f4);
}

void func_005247ac(Obj *self)
{
    if (self->f3f4)
        func_0052d2ec(self->f3f4);
}

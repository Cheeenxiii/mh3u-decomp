#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x2c]; P(void) f3f4; } Obj;
extern void func_005311ac(void *p);
extern void func_005306a8(void *p);

void func_005247c0(Obj *self)
{
    if (self->f3f4)
        func_005311ac(self->f3f4);
}

void func_005247d4(Obj *self)
{
    if (self->f3f4)
        func_005306a8(self->f3f4);
}

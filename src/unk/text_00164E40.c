#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x3f0]; P(void) f3f4; } Obj;
extern void func_0025e2e0(void *p);


void func_00164e40(Obj *self)
{
    if (self->f3f4)
        func_0025e2e0(self->f3f4);
}

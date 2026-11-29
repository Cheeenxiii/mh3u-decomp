#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x2c]; P(void) f3f4; } Obj;
extern void func_00531148(void *p);

void func_005285a0(Obj *self)
{
    if (self->f3f4)
        func_00531148(self->f3f4);
}

void func_005285b4(void)
{
}

#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x3ec]; P(void) f3f4; } Obj;
extern void func_002ac9f8(void *p);


void func_00164e2c(Obj *self)
{
    if (self->f3f4)
        func_002ac9f8(self->f3f4);
}

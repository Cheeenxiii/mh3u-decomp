#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x3c]; P(void) f3f4; } Obj;
extern void func_0052de58(void *p);


void func_00527850(Obj *self)
{
    if (self->f3f4)
        func_0052de58(self->f3f4);
}

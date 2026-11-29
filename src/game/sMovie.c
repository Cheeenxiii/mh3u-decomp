#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x14]; P(void) f3f4; } Obj;
extern void waitEvent_0086b964(void *p);


void func_00623a60(Obj *self)
{
    if (self->f3f4)
        waitEvent_0086b964(self->f3f4);
}

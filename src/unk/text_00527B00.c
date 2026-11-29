#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x3c]; P(void) f3f4; } Obj;
extern void releaseObjects_0052df44(void *p);


void func_00527b00(Obj *self)
{
    if (self->f3f4)
        releaseObjects_0052df44(self->f3f4);
}

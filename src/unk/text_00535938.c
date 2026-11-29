#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x190]; P(void) f3f4; } Obj;
extern void func_00292f10(void *p);


void func_00535938(Obj *self)
{
    if (self->f3f4)
        func_00292f10(self->f3f4);
}

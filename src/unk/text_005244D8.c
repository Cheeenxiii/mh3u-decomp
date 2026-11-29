#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x34]; P(void) f3f4; } Obj;
extern void func_0053445c(void *p);


void func_005244d8(Obj *self)
{
    if (self->f3f4)
        func_0053445c(self->f3f4);
}

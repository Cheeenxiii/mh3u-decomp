#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x34]; P(void) f3f4; } Obj;
extern void func_00a0a63c(void *p);


void func_00a2a5e4(Obj *self)
{
    if (self->f3f4)
        func_00a0a63c(self->f3f4);
}

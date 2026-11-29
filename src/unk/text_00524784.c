#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x34]; P(void) f3f4; } Obj;
extern void func_00534524(void *p);


void func_00524784(Obj *self)
{
    if (self->f3f4)
        func_00534524(self->f3f4);
}

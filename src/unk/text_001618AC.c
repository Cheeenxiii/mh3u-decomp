#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x3f4]; P(void) f3f4; } Obj;
extern void func_00265044(void *p);
extern void func_0026511c(void *p);

void func_001618ac(Obj *self)
{
    if (self->f3f4)
        func_00265044(self->f3f4);
}

void func_001618c0(Obj *self)
{
    if (self->f3f4)
        func_0026511c(self->f3f4);
}

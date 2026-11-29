#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x34]; P(void) f3f4; } Obj;
extern void func_005346a4(void *p);
extern void func_00534718(void *p);

void func_0052615c(Obj *self)
{
    if (self->f3f4)
        func_005346a4(self->f3f4);
}

void func_00526170(Obj *self)
{
    if (self->f3f4)
        func_00534718(self->f3f4);
}

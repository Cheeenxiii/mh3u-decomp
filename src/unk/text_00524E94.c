#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x2c]; P(void) f3f4; } Obj;
extern void func_005311d0(void *p);
extern void func_00530708(void *p);

void func_00524e94(Obj *self)
{
    if (self->f3f4)
        func_005311d0(self->f3f4);
}

void func_00524ea8(Obj *self)
{
    if (self->f3f4)
        func_00530708(self->f3f4);
}

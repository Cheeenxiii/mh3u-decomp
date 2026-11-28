#include "types.h"
typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_005311d0(void *p);


void func_00524e94(Obj *self)
{
    if (self->f3f4)
        func_005311d0(self->f3f4);
}

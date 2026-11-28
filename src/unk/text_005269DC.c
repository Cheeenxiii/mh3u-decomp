#include "types.h"
typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_00530ddc(void *p);


void func_005269dc(Obj *self)
{
    if (self->f3f4)
        func_00530ddc(self->f3f4);
}

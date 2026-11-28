#include "types.h"
typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_00531488(void *p);


void func_00535034(Obj *self)
{
    if (self->f3f4)
        func_00531488(self->f3f4);
}

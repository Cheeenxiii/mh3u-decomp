#include "types.h"
typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_00531444(void *p);


void func_00534e2c(Obj *self)
{
    if (self->f3f4)
        func_00531444(self->f3f4);
}

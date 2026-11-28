#include "types.h"
typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_0036f53c(void *p);


void func_00534fc8(Obj *self)
{
    if (self->f3f4)
        func_0036f53c(self->f3f4);
}

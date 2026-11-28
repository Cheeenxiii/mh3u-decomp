#include "types.h"
typedef struct Obj { u8 pad[0x3f0]; void *f3f4; } Obj;
extern void func_0025e588(void *p);


void func_00166660(Obj *self)
{
    if (self->f3f4)
        func_0025e588(self->f3f4);
}

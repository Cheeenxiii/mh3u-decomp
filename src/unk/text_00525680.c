#include "types.h"

typedef struct Obj { u8 pad[0x3c]; void *f3f4; } Obj;
extern void func_0052d524(void *p);
extern void func_0052d554(void *p);

void func_00525680(Obj *self)
{
    if (self->f3f4)
        func_0052d524(self->f3f4);
}

void func_00525694(Obj *self)
{
    if (self->f3f4)
        func_0052d554(self->f3f4);
}

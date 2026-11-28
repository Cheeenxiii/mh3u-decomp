#include "types.h"

typedef struct Obj { u8 pad[0x3c]; void *f3f4; } Obj;
extern void func_0052d258(void *p);
extern void func_0052d28c(void *p);

void func_005241c8(Obj *self)
{
    if (self->f3f4)
        func_0052d258(self->f3f4);
}

void func_005241dc(Obj *self)
{
    if (self->f3f4)
        func_0052d28c(self->f3f4);
}

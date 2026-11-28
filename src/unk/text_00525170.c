#include "types.h"
typedef struct Obj { u8 pad[0x3c]; void *f3f4; } Obj;
extern void func_0052d510(void *p);


void func_00525170(Obj *self)
{
    if (self->f3f4)
        func_0052d510(self->f3f4);
}

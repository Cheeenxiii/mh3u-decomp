#include "types.h"
typedef struct Obj { u8 pad[0x34]; void *f3f4; } Obj;
extern void func_005345ec(void *p);


void func_00525e8c(Obj *self)
{
    if (self->f3f4)
        func_005345ec(self->f3f4);
}

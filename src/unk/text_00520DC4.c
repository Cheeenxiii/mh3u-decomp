#include "types.h"
typedef struct Obj { u8 pad[0x34]; void *f3f4; } Obj;
extern void func_005334d4(void *p);


void func_00520dc4(Obj *self)
{
    if (self->f3f4)
        func_005334d4(self->f3f4);
}

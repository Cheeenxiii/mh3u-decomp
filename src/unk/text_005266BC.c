#include "types.h"
typedef struct Obj { u8 pad[0x34]; void *f3f4; } Obj;
extern void func_005347ec(void *p);


void func_005266bc(Obj *self)
{
    if (self->f3f4)
        func_005347ec(self->f3f4);
}

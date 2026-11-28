#include "types.h"
typedef struct Obj { u8 pad[0x34]; void *f3f4; } Obj;
extern void func_00534558(void *p);


void func_005255a8(Obj *self)
{
    if (self->f3f4)
        func_00534558(self->f3f4);
}

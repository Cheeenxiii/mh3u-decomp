#include "types.h"
typedef struct Obj { u8 pad[0x2ac]; void *f3f4; } Obj;
extern void func_00324680(void *p);


void func_00388664(Obj *self)
{
    if (self->f3f4)
        func_00324680(self->f3f4);
}

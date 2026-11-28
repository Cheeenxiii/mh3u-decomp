#include "types.h"
typedef struct Obj { u8 pad[0x3f4]; void *f3f4; } Obj;
extern void func_002651e0(void *p);
void func_001624cc(Obj *self)
{
    if (self->f3f4)
        func_002651e0(self->f3f4);
}

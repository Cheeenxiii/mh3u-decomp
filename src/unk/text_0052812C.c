#include "types.h"
typedef struct Obj { u8 pad[0x38]; void *f3f4; } Obj;
extern void func_005328a0(void *p);


void func_0052812c(Obj *self)
{
    if (self->f3f4)
        func_005328a0(self->f3f4);
}

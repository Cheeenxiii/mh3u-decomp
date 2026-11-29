#include "types.h"
typedef struct Obj { u8 pad[0x38]; void *f3f4; } Obj;
extern void func_00a29c70(void *p);


void func_00a2a598(Obj *self)
{
    if (self->f3f4)
        func_00a29c70(self->f3f4);
}

#include "types.h"
typedef struct Obj { u8 pad[0x1c4]; u32 flags; } Obj;


void func_0030ebf8(Obj *self, s32 on)
{
    if (on)
        self->flags |= 536870912;
    else
        self->flags &= ~536870912;
}

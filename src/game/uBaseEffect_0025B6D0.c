#include "types.h"
typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;


void func_0025b6d0(Obj *self, s32 on)
{
    if (on)
        self->flags |= 16;
    else
        self->flags &= ~16;
}

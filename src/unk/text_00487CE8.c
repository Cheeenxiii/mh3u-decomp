#include "types.h"
typedef struct Obj { u8 pad[0xd0]; u32 flags; } Obj;


void func_00487ce8(Obj *self, s32 on)
{
    if (on)
        self->flags |= 1;
    else
        self->flags &= ~1;
}

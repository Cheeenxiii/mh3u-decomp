#include "types.h"
typedef struct Obj { u8 pad[0x158]; u32 flags; } Obj;


void func_005491c0(Obj *self, s32 on)
{
    if (on)
        self->flags |= 4;
    else
        self->flags &= ~4;
}

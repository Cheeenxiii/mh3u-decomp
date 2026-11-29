#include "types.h"
typedef struct Obj { u8 pad[0x158]; u32 flags; } Obj;


void func_005491e8(Obj *self, s32 on)
{
    if (on)
        self->flags |= 8;
    else
        self->flags &= ~8;
}

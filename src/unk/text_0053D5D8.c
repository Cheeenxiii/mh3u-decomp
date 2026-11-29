#include "types.h"
typedef struct Obj { u8 pad[0x64]; u32 flags; } Obj;


void func_0053d5d8(Obj *self, s32 on)
{
    if (on)
        self->flags |= 256;
    else
        self->flags &= ~256;
}

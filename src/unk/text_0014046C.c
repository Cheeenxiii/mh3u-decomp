#include "types.h"
typedef struct Obj { u8 pad[0x68]; u32 flags; } Obj;


void func_0014046c(Obj *self, s32 on)
{
    if (on)
        self->flags |= 16;
    else
        self->flags &= ~16;
}

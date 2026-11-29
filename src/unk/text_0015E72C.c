#include "types.h"
typedef struct Obj { u8 pad[0x8]; u32 flags; } Obj;


void func_0015e72c(Obj *self, s32 on)
{
    if (on)
        self->flags |= 32;
    else
        self->flags &= ~32;
}

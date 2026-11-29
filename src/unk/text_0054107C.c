#include "types.h"
typedef struct Obj { u8 pad[0x18]; u32 flags; } Obj;


void func_0054107c(Obj *self, s32 on)
{
    if (on)
        self->flags |= 1;
    else
        self->flags &= ~1;
}

#include "types.h"
typedef struct Obj { u8 pad[0x158]; u32 flags; } Obj;


void func_0054878c(Obj *self, s32 on)
{
    if (on)
        self->flags |= 65536;
    else
        self->flags &= ~65536;
}

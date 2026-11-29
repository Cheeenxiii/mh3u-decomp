#include "types.h"
typedef struct Obj { u8 pad[0x64]; u32 flags; } Obj;


void func_0053d874(Obj *self, s32 on)
{
    if (on)
        self->flags |= 1;
    else
        self->flags &= ~1;
}

#include "types.h"
typedef struct Obj { u8 pad[0xf8]; u32 flags; } Obj;


void func_002381bc(Obj *self, s32 on)
{
    if (on)
        self->flags |= 8;
    else
        self->flags &= ~8;
}

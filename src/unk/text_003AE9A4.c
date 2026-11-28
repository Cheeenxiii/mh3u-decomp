#include "types.h"
typedef struct Obj { u8 pad[0xec]; u32 flags; } Obj;


void func_003ae9a4(Obj *self, s32 on)
{
    if (on)
        self->flags |= 4;
    else
        self->flags &= ~4;
}

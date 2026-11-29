#include "types.h"
typedef struct Obj { u8 pad[0x230]; u32 flags; } Obj;


void func_00542058(Obj *self, s32 on)
{
    if (on)
        self->flags |= 1;
    else
        self->flags &= ~1;
}

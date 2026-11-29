#include "types.h"
typedef struct Obj { u8 pad[0x70]; u32 flags; } Obj;


void func_00295ca8(Obj *self, s32 on)
{
    if (on)
        self->flags |= 2;
    else
        self->flags &= ~2;
}

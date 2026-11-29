#include "types.h"

typedef struct Obj { u8 pad[0x70]; u32 flags; } Obj;

void func_002955c0(Obj *self, s32 on)
{
    if (on)
        self->flags |= 16;
    else
        self->flags &= ~16;
}

void func_002955d8(void)
{
}

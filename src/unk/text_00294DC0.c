#include "types.h"

typedef struct Obj { u8 pad[0x70]; u32 flags; } Obj;

void func_00294dc0(Obj *self, s32 on)
{
    if (on)
        self->flags |= 8;
    else
        self->flags &= ~8;
}

void func_00294dd8(Obj *self, s32 on)
{
    if (on)
        self->flags |= 1;
    else
        self->flags &= ~1;
}

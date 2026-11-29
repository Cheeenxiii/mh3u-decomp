#include "types.h"

typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;

void func_0025c980(Obj *self, s32 on)
{
    if (on)
        self->flags |= 128;
    else
        self->flags &= ~128;
}

void func_0025c998(Obj *self, s32 on)
{
    if (on)
        self->flags |= 64;
    else
        self->flags &= ~64;
}

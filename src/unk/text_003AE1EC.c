#include "types.h"

typedef struct Obj { u8 pad[0xec]; u32 flags; } Obj;

void func_003ae1ec(Obj *self, s32 on)
{
    if (on)
        self->flags |= 8;
    else
        self->flags &= ~8;
}

void func_003ae204(Obj *self, s32 on)
{
    if (on)
        self->flags |= 1;
    else
        self->flags &= ~1;
}

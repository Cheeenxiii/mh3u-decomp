#include "types.h"

typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;

void func_0025bfb4(Obj *self, s32 on)
{
    if (on)
        self->flags |= 4;
    else
        self->flags &= ~4;
}

void func_0025bfcc(Obj *self, s32 on)
{
    if (on)
        self->flags |= 256;
    else
        self->flags &= ~256;
}

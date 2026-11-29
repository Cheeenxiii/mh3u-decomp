#include "types.h"
typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;


void func_0025b4c4(Obj *self, s32 on)
{
    if (on)
        self->flags |= 512;
    else
        self->flags &= ~512;
}

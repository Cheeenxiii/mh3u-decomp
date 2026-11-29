#include "types.h"
typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;


void func_0089ebe8(Obj *self, s32 on)
{
    if (on)
        self->flags |= 16384;
    else
        self->flags &= ~16384;
}

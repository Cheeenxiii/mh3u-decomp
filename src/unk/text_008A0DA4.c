#include "types.h"
typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;


void func_008a0da4(Obj *self, s32 on)
{
    if (on)
        self->flags |= 8388608;
    else
        self->flags &= ~8388608;
}

#include "types.h"
typedef struct Obj { u8 pad[0x24]; u32 flags; } Obj;


void func_002d19f0(Obj *self, s32 on)
{
    if (on)
        self->flags |= 1;
    else
        self->flags &= ~1;
}

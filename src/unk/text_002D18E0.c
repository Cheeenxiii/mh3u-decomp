#include "types.h"
typedef struct Obj { u8 pad[0x24]; u32 flags; } Obj;


void func_002d18e0(Obj *self, s32 on)
{
    if (on)
        self->flags |= 2;
    else
        self->flags &= ~2;
}

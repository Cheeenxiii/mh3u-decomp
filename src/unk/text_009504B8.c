#include "types.h"
typedef struct Obj { u8 pad[0xb4]; u32 flags; } Obj;


void func_009504b8(Obj *self, s32 on)
{
    if (on)
        self->flags |= 1;
    else
        self->flags &= ~1;
}

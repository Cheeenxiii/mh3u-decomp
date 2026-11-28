#include "types.h"
typedef struct Obj { u8 pad[0x4]; u32 flags; } Obj;


void func_00564810(Obj *self, s32 on)
{
    if (on)
        self->flags |= 16384;
    else
        self->flags &= ~16384;
}

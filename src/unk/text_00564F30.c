#include "types.h"
typedef struct Obj { u8 pad[0x4]; u32 flags; } Obj;


void func_00564f30(Obj *self, s32 on)
{
    if (on)
        self->flags |= 8192;
    else
        self->flags &= ~8192;
}

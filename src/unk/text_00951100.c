#include "types.h"
typedef struct Obj { u8 pad[0xb4]; u32 flags; } Obj;


void func_00951100(Obj *self, s32 on)
{
    if (on)
        self->flags |= 32768;
    else
        self->flags &= ~32768;
}

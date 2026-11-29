#include "types.h"
typedef struct Obj { u8 pad[0xb4]; u32 flags; } Obj;


void func_009514d4(Obj *self, s32 on)
{
    if (on)
        self->flags |= 2;
    else
        self->flags &= ~2;
}

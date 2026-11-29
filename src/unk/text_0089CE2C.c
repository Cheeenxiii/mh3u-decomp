#include "types.h"
typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;


void func_0089ce2c(Obj *self, s32 on)
{
    if (on)
        self->flags |= 4194304;
    else
        self->flags &= ~4194304;
}

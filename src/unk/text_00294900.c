#include "types.h"
typedef struct Obj { u8 pad[0x118]; u32 flags; } Obj;


void func_00294900(Obj *self, s32 on)
{
    if (on)
        self->flags |= 8;
    else
        self->flags &= ~8;
}

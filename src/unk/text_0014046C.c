#include "types.h"

typedef struct Obj { u8 pad[0x68]; u32 flags; } Obj;

void func_0014046c(Obj *self, s32 on)
{
    if (on)
        self->flags |= 16;
    else
        self->flags &= ~16;
}

void func_00140484(u8 *arg0, s16 arg1) {
    (*(s16 *)((u8 *)(arg0) + 0x72)) = arg1;
}

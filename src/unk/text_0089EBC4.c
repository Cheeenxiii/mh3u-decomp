#include "types.h"

typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;

void func_0089ebc4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r1;

    temp_r1 = 1 << (arg2 & 0x1F);
    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x1c8));
    if (arg1 != 0) {
        var_r1 = temp_r1 | temp_r2;
    } else {
        var_r1 = temp_r2 & ~temp_r1;
    }
    (*(s32 *)((u8 *)(arg0) + 0x1c8)) = var_r1;
}

void func_0089ebe8(Obj *self, s32 on)
{
    if (on)
        self->flags |= 16384;
    else
        self->flags &= ~16384;
}

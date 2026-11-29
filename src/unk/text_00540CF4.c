#include "types.h"

typedef struct Obj { u8 pad[0x18]; u32 flags; } Obj;
s32 updateLoad_00951118();

void func_00540cf4(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x40)) = arg1;
}

void func_00540cfc(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x58)) = arg1;
}

void func_00540d04(Obj *self, s32 on)
{
    if (on)
        self->flags |= 2;
    else
        self->flags &= ~2;
}

void func_00540d1c(u8 *arg0) {
    if (((*(s32 *)((u8 *)(arg0) + 0x40)) != 0) && (updateLoad_00951118() != 0)) {
        (*(s32 *)((u8 *)(arg0) + 0x40)) = 0;
    }
}

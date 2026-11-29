#include "types.h"

typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;

void func_0089fae8(Obj *self, s32 on)
{
    if (on)
        self->flags |= 65536;
    else
        self->flags &= ~65536;
}

void func_0089fb00(u8 *arg0, s16 arg1) {
    (*(s16 *)((u8 *)(arg0) + 0x1DC)) = arg1;
}

void func_0089fb0c(u8 *arg0, s16 arg1) {
    (*(s16 *)((u8 *)(arg0) + 0x1DA)) = arg1;
}

#include "types.h"

typedef struct Obj { u8 pad[0x134]; u8 fa4; } Obj;

u8 func_0058eae4(s32 arg0, s32 arg1) {
    return (*(u8 *)((u8 *)((arg0 + arg1)) + 0x230));
}

void func_0058eaf0(Obj *self)
{
    self->fa4 = 3;
}

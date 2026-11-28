#include "types.h"

typedef struct Obj { u8 pad[0x34]; u8 fa4; } Obj;
s32 func_00626c60(s32);
extern s32 data_00c409d0;
s32 func_003cd7ec(s32);
extern u8 *data_00c3b978;

void func_0058f1cc(Obj *self)
{
    self->fa4 = 1;
}

s32 func_0058f1d8(void) {
    if (func_00626c60(data_00c409d0) != 0) {
        return 0;
    }
    return 1;
}

void func_0058f1fc(u8 *arg0) {
    if (((*(u8 *)((u8 *)(arg0) + 0xB9)) == 1) && ((*(u8 *)((u8 *)(data_00c3b978) + 0x271)) == 0)) {
        func_003cd7ec((*(s32 *)((u8 *)(arg0) + 0x390)));
        (*(u8 *)((u8 *)(arg0) + 0xB9)) = 2U;
    }
}

#include "types.h"

extern u8 *data_00c42f28;
s32 func_00626c60(s32);
extern s32 data_00c409d0;
s32 func_003cd7ec(s32);
extern u8 *data_00c3b978;

void func_0058f18c(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x134)) = 0;
}

void func_0058f198(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0xB9)) = 1;
}

u8 func_0058f1a4(s32 arg0) {
    u8 *var_r0;

    var_r0 = (u8 *)arg0 + 0x138;
    if (var_r0 == NULL) {
        return (u8) var_r0;
    }
    if ((*(u8 *)((u8 *)(data_00c42f28) + 0x20)) == 0) {
        return (*(u8 *)((u8 *)(var_r0) + 0xE8));
    }
    return 0;
}

void func_0058f1cc(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x34)) = 1;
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

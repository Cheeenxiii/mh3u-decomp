#include "types.h"

s32 func_00324680();
/* name: setItemSlot */
s32 *findItemById_00a2df8c(u8 *, s32);
s32 func_0051f08c(u8 *, s32);

void func_004364c8(s32 arg0, s32 arg1, u32 arg2) {
    if ((arg2 < 0x1CU) && ((*(s32 *)((u8 *)((arg0 + (arg2 * 4))) + 0x440)) != 0)) {
        func_00324680();
    }
}

void func_004364e8(u8 *arg0, s32 arg1) {
    s8 var_r0;

    if (arg1 == 8) {
        (*(s32 (**)(u8 *, s32 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, findItemById_00a2df8c(arg0, 0xF), 1);
        var_r0 = 2;
        (*(s8 *)((u8 *)(arg0) + 0x3E0)) = var_r0;
    } else if (arg1 == 4) {
        (*(s32 (**)(u8 *, s32 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, findItemById_00a2df8c(arg0, 0x10), 1);
        var_r0 = 1;
        (*(s8 *)((u8 *)(arg0) + 0x3E0)) = var_r0;
    }
    func_0051f08c(arg0 + 0x3A0, arg1);
}

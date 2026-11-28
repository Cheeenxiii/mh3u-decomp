#include "types.h"

s32 func_00528dc8(u8 *, s32);
s32 sID_IDStaffroll_start(u8 *);

void func_0052dad0(u8 *arg0, s32 arg1) {
    s32 var_r5;

    sID_IDStaffroll_start(arg0);
    var_r5 = arg1;
    if (arg1 == 0) {
        var_r5 = 0x10;
    } else {
        var_r5 = 0x11;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x124)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x124)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0xA, 5);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0xB8)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0xB8)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, var_r5, 0);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x98)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0xF, 0);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x9C)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x9C)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0xF, 1);
    }
    func_00528dc8(arg0, 2);
}

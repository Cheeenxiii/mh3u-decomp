#include "types.h"

s32 func_00140a0c(s32, s32, s32);

void func_0038d8b8(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    func_00140a0c(arg1, 2, 0);
    (*(s32 *)((u8 *)(arg0) + 0x4CC)) = arg1;
}

void func_0038d8e4(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x488));
    if (temp_r0 != 0) {
        func_00140a0c(temp_r0, arg1, 0);
    }
}

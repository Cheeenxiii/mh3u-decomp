#include "types.h"

s32 func_00867a04(u8 *, s32, u8, s32, s32, s32);

void func_008650f0(u8 *arg0, s32 arg1) {
    u8 temp;
    temp = (u8) (*(s32 *)((u8 *)(arg0) + 0x208));
    func_00867a04(arg0 + 0x30, arg1, temp, 0x80000, 0x10, 0);
}

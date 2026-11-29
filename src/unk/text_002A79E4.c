#include "types.h"

void func_0056420c(s32 arg0, s32 arg1);
s32 func_002a79e4(u8 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 temp_r4;
    u32 temp_r5;

    temp_r4 = (*(s32 *)((u8 *)(arg0) + 0x24));
    temp_r5 = arg3 >> 8;
    if (arg2 != 2) {
        func_0056420c(temp_r4, arg1);
        (*(s32 *)((u8 *)(temp_r4) + 0x5C)) = 8;
        (*(u32 *)((u8 *)((temp_r4 + 0x5C)) + 4)) = temp_r5;
        return temp_r4;
    }
    func_0056420c(temp_r4, arg1);
    (*(s32 *)((u8 *)(temp_r4) + 0x5C)) = 0xE;
    (*(u32 *)((u8 *)((temp_r4 + 0x5C)) + 4)) = temp_r5;
    return temp_r4;
}

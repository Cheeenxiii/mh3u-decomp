/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003fe048(s32, u8 *, s32);
s32 func_003fe128(s32);
u32 func_004001e0(s32, s32, s32, u32, s32);

u32 func_003ffef0(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 temp_r7;
    u32 temp_r4;

    temp_r4 = (u32) ((*(s32 *)((u8 *)(arg1) + 0x7C)) << 0x10) >> 0x18;
    if (temp_r4 < 4U) {
        func_003fe128(arg0);
        return temp_r4;
    }
    temp_r7 = arg2 + ((((temp_r4 - 1) * arg3) + temp_r4) << 6);
    func_003fe048(arg0, arg1, temp_r7);
    return func_004001e0(arg0, arg3, temp_r7, temp_r4, arg2);
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010d048(s32, u32);
s32 func_00298394();

void func_003b2934(u8 *arg0, s32 arg1, u32 arg2) {
    s32 temp_r7;
    s32 var_r4;
    u32 var_r5;
    u8 *temp_r0;
    s32 temp_r1;
    s32 temp_r2;

    temp_r7 = func_0010d048((*(s32 *)((u8 *)(arg0) + 0x10)), arg2);
    var_r4 = 0;
    var_r5 = 0;
    if (arg2 > 0U) {
        do {
            temp_r0 = (*(void **)((u8 *)(*(s32 *)((u8 *)(arg1) + (var_r5 * 4))) + 4));
            temp_r1 = (*(s32 *)((u8 *)(arg0) + 4)) + (var_r4 << 5);
            temp_r2 = (*(s32 *)((u8 *)((arg0 + 4)) + 4)) + (var_r4 * 8);
            (*(s32 *)((u8 *)(temp_r0) + 0x7C)) = temp_r7;
            (*(s32 *)((u8 *)(temp_r0) + 0x68)) = temp_r1;
            (*(s32 *)((u8 *)((temp_r0 + 0x68)) + 4)) = temp_r2;
            func_00298394();
            var_r5 += 1;
            var_r4 += temp_r7;
        } while (arg2 > var_r5);
    }
}

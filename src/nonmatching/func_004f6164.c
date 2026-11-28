/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010ad0c(s32);
s32 func_0010f9c0(s32, s32);
u32 *func_004ef0d4(s32);
extern s32 data_00b71108;

u8 *func_004f6164(u8 *arg0, s32 arg1) {
    s32 temp_r2;
    u32 *temp_r0;
    u32 temp_r4;
    u32 var_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b71108;
    if (arg1 == 0) {
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    } else {
        temp_r4 = func_0010ad0c(arg1) + 1;
        temp_r0 = func_004ef0d4((temp_r4 * 2) + 4);
        temp_r2 = (s32)(temp_r0 + 4);
        *temp_r0 = temp_r4;
        var_r0 = 0;
        while (var_r0 < temp_r4) {
            var_r0 += 1;
        }
        (*(s32 *)((u8 *)(arg0) + 4)) = temp_r2;
        func_0010f9c0(temp_r2, arg1);
    }
    return arg0;
}

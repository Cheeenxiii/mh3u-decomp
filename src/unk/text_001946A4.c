#include "types.h"

void func_001946a4(s32 arg0, u32 arg1, s32 arg2) {
    u32 var_r1;
    u8 *temp_r0;

    var_r1 = arg1;
    temp_r0 = (u8 *) (arg0 + (arg2 * 4));
    if (var_r1 >= 8U) {
        if ((*(u32 *)((u8 *)(temp_r0) + 0x14)) == 0) {
            var_r1 = 7;
        } else {
            var_r1 = 0;
        }
    }
    (*(u32 *)((u8 *)(temp_r0) + 0x14)) = var_r1;
}

void func_001946c8(void)
{
}

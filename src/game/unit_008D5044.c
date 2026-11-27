#include "types.h"

void func_008d5044(u8 *arg0, s32 arg1, s8 arg2) {
    s8 temp_r1;
    s8 var_r2;
    u8 *temp_r0;

    var_r2 = arg2;
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (arg1 != 0) {
        (*(s8 *)((u8 *)(temp_r0) + 0x8E7)) = var_r2;
        return;
    }
    temp_r1 = (*(s8 *)((u8 *)(temp_r0) + 0x8E6));
    if ((s32) temp_r1 > (s32) var_r2) {
        var_r2 = temp_r1;
    }
    (*(s8 *)((u8 *)(temp_r0) + 0x8E6)) = var_r2;
}

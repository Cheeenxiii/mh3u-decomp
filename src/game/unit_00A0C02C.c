#include "types.h"

s32 func_00a0c02c(u8 *arg0, u32 arg1) {
    u16 var_r2;
    u8 *temp_r0;
    u32 var_r1;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x60));
    if (temp_r0 != NULL) {
        var_r2 = (*(u16 *)((u8 *)(temp_r0) + 6));
    } else {
        var_r2 = 0;
    }
    if ((u32) var_r2 <= arg1) {
        return 0;
    }
    var_r1 = arg1 * 4 + 8;
    return *(u32 *)(temp_r0 + var_r1);
}

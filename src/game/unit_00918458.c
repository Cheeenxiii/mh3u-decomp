#include "types.h"

s32 func_00a39894();

s32 func_00918458(u8 *arg0) {
    s32 var_r0;
    u8 temp_r1;
    u8 *temp_r0;

    var_r0 = func_00a39894();
    if (var_r0 != 0) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
        temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0x3E));
        if ((temp_r1 != 8) && (temp_r1 != 9)) {
            if (((s32) (*(s16 *)((u8 *)(temp_r0) + 0x638)) > 0) && ((*(u8 *)((u8 *)(temp_r0) + 0x77)) == 0)) {
                return 1;
            }
            goto block_8;
        }
block_8:
        var_r0 = 0;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}

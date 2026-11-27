#include "types.h"

u8 func_0084c1b4(s32 arg0) {
    u8 var_r0;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    if ((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == 0xB) {
        var_r0 = (*(u8 *)((u8 *)(temp_r0) + 0x98B));
        if (var_r0 != 1) {
            if (var_r0 == 2) {
                return 1U;
            }
            goto block_4;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
block_4:
    var_r0 = 0;
    return var_r0;
}

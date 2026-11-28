#include "types.h"

void func_00988fd8(void)
{
}

u8 *func_00988fdc(s32 arg0, s32 arg1) {
    s32 var_r2;
    u8 *temp_r3;
    u8 *var_r0;

    var_r2 = 0;
loop_1:
    var_r0 = (*(void **)((u8 *)((arg0 + (var_r2 * 4))) + 0x14));
    if ((var_r0 != NULL) && (temp_r3 = (*(void **)((u8 *)(var_r0) + 0xD5C)), (temp_r3 != NULL)) && ((*(u8 *)((u8 *)(temp_r3) + 0)) != 0)) {
        if ((*(u8 *)((u8 *)(temp_r3) + 2)) != arg1) {
            goto block_7;
        }
    } else {
block_7:
        var_r2 += 1;
        if (var_r2 >= 0x14) {
            var_r0 = NULL;
        } else {
            goto loop_1;
        }
    }
    return var_r0;
}

#include "types.h"

u8 *func_00166578(u8 *arg0, s32 arg1) {
    u8 *var_r0;

    if ((arg1 != -1) && (var_r0 = (*(void **)((u8 *)(arg0) + 0x3E0)), (var_r0 != NULL))) {
loop_4:
        if ((*(s32 *)((u8 *)(var_r0) + 0x224)) != arg1) {
            var_r0 = (*(void **)((u8 *)(var_r0) + 0x218));
            if (var_r0 == NULL) {
                goto block_6;
            }
            goto loop_4;
        }
    } else {
block_6:
        var_r0 = NULL;
    }
    return var_r0;
}

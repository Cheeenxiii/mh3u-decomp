#include "types.h"

u8 *func_00991068(s32 arg0, s32 arg1) {
    u32 var_r2;
    u8 *temp_r0;
    u8 *var_r0;

    var_r2 = 0;
    for (;;) {
        temp_r0 = *(u8 **)((u8 *)arg0 + (var_r2 * 4) + 0x14);
        if (temp_r0 != NULL) {
            if (((*(s32 *)(temp_r0 + 4)) & 7) != 2 && ((*(s32 *)(temp_r0 + 4)) & 7) != 1) {
                *(u8 **)((u8 *)arg0 + (var_r2 * 4) + 0x14) = NULL;
            } else {
                var_r0 = temp_r0 + 0xD60;
                if ((*(u8 *)var_r0 != 0) && (*(u8 *)(var_r0 + 3) == arg1)) {
                    return var_r0;
                }
            }
        }
        var_r2 += 1;
        if (var_r2 >= 5U) {
            return NULL;
        }
    }
}

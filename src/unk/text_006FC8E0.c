#include "types.h"

u8 *func_006fc8e0(u8 *arg0) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *var_r0;

    var_r0 = arg0;
    if (var_r0 != NULL) {
        temp_r0 = var_r0 + 0xD60;
        if ((*(u8 *)((u8 *)(var_r0) + 0xD60)) != 0) {
            temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 3));
            if ((temp_r1 != 0xC) && (temp_r1 != 0xE) && (temp_r1 != 0x2D)) {
                goto block_7;
            }
            var_r0 = (u8 *) (*(u8 *)((u8 *)(temp_r0) + 0xDE));
            if (var_r0 != (u8 *)1) {
                goto block_7;
            }
        } else {
block_7:
            var_r0 = NULL;
        }
    }
    return var_r0;
}

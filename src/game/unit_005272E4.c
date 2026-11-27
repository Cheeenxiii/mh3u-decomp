#include "types.h"

s32 func_005272e4(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = arg0 + 0x39C;
    if (((*(u8 *)((u8 *)(arg0) + 0x39C)) != 0) && ((*(u8 *)((u8 *)(temp_r0) + 1)) != 0)) {
        if ((*(u8 *)((u8 *)(temp_r0) + 2)) != 0) {
            return 0;
        }
        goto block_6;
    }
block_6:
    return 1;
}

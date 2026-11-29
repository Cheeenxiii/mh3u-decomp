#include "types.h"

s32 func_0036f578(u8 *arg0) {
    u8 *temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x3AC)) != 0) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x37C));
        if (temp_r0 != NULL) {
            if ((*(s32 *)((u8 *)(temp_r0) + 0x70)) & 1) {
                return 1;
            }
            goto block_6;
        }
    }
block_6:
    return 0;
}

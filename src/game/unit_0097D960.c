#include "types.h"

s32 func_0097d960(u8 *arg0) {
    s32 temp_r1_2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x4C));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x4C)) = NULL;
            goto block_5;
        }
        return 1;
    }
block_5:
    return 0;
}

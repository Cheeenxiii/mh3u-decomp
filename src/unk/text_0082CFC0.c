#include "types.h"

s32 func_0082cfc0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    if (((*(u8 *)((u8 *)(temp_r0) + 0x2B4)) == arg1) && ((*(u8 *)((u8 *)(temp_r0) + 0x2B5)) == arg2)) {
        if ((*(u8 *)((u8 *)(temp_r0) + 0x2B6)) == arg3) {
            return 1;
        }
        goto block_6;
    }
block_6:
    return 0;
}

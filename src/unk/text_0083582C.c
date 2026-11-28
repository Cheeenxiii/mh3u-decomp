#include "types.h"

s32 func_0083582c(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    if (((*(u8 *)((u8 *)(temp_r0) + 0)) != 0) && ((u32) (*(u8 *)((u8 *)(temp_r0) + 4)) < 2U)) {
        return 0;
    }
    return 1;
}

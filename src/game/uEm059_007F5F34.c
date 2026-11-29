#include "types.h"

s32 func_007f5f34(u8 *self) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((self + 0x1800)) + 0x248));
    if (((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == 0xD) && ((u32) ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) - 2) <= 8U)) {
        return 1;
    }
    return 0;
}

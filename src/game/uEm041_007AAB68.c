#include "types.h"

void func_007aab68(u8 *self) {
    (*(s8 *)((u8 *)((self + 0x1F00)) + 0x19)) = 1;
}

s32 func_007aab7c(u8 *self) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((self + 0x1800)) + 0x248));
    if (((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == 0xD) && ((u32) ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) - 4) <= 5U)) {
        return 1;
    }
    return 0;
}

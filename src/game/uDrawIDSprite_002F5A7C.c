#include "types.h"

void func_002f5a7c(u8 *self, s32 arg1) {
    (*(s32 *)((u8 *)(self) + 0x6C)) = arg1;
}

void func_002f5a84(u8 *self, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x50)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0xC)) = arg2;
    }
}

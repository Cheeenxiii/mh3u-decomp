#include "types.h"

void func_002f6590(u8 *self, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x64)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 8)) = arg2;
    }
}

void func_002f65a4(u8 *self, s32 arg1) {
    (*(s32 *)((u8 *)(self) + 0xA0)) = arg1;
}

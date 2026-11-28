#include "types.h"

void func_005c2cdc(s32 arg0, s16 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg0 + (arg2 * 0x28) + 0x3000 + 0xF50);
    (*(s16 *)((u8 *)(temp_r0) + 0x1E)) = arg1;
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x14)) | 3);
}

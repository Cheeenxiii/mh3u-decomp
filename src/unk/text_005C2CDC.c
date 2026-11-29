#include "types.h"
#include "ptr.h"

void func_005c2cdc(s32 arg0, s16 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg0 + (arg2 * 0x28) + 0x3000 + 0xF50);
    LD(s16, temp_r0, 0x1E) = arg1;
    LD(s32, temp_r0, 0x14) = (s32) (LD(s32, temp_r0, 0x14) | 3);
}

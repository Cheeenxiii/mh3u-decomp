#include "types.h"
#include "ptr.h"

s32 func_00331e44(u8 *self, u8 *arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = self + (LD(s32, arg1, 0x48) * 0x30);
    LD(s32, temp_r0, 0x20) = 0;
    LD(s32, temp_r0 + 0x20, 4) = arg2;
    return 0;
}

s32 func_00331e64(u8 *self, u8 *arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = self + (LD(s32, arg1, 0x48) * 0x30);
    LD(s32, temp_r0, 0x20) = arg2;
    LD(s32, temp_r0 + 0x20, 4) = 0;
    return 0;
}

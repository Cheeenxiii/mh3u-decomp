#include "types.h"

extern u8 *data_00ca8920;

s32 func_00a1bd64(u8 *arg0, s32 *arg1, u8 *arg2) {
    s32 temp_r1;
    s32 var_r0;
    u32 temp_r3;
    u8 *temp_r0;
    u8 *temp_r2;

    temp_r1 = *arg1;
    temp_r3 = (u32) (temp_r1 << 5) >> 0x1D;
    switch (temp_r3) {
    case 1:
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0x80));
        break;
    case 2:
        var_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0x10C));
        break;
    case 4:
        var_r0 = (*(s32 *)((u8 *)(data_00ca8920) + 0x64));
        break;
    default:
        var_r0 = (*(s32 *)((u8 *)(arg2) + 0x14));
        break;
    case 3:
        temp_r0 = (*(void **)((u8 *)(arg0) + 4));
        temp_r2 = (*(void **)((u8 *)(temp_r0) + 0x1D0));
        if (temp_r2 != NULL) {
            var_r0 = (*(s32 *)((u8 *)(temp_r2) + 0x10C));
        } else {
            var_r0 = (*(s32 *)((u8 *)(temp_r0) + 0x10C));
        }
        break;
    }
    if ((var_r0 != 0) && (temp_r1 & 0x07000000)) {
        var_r0 -= 1;
    }
    return var_r0;
}

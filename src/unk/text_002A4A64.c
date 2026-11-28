#include "types.h"

extern u8 *data_00c406a0;

s32 func_002a4a64(s32 arg0) {
    s16 temp_r1;
    s32 var_r0;
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + 0x18;
    if (((*(u8 *)((u8 *)(data_00c406a0) + 0x39A)) & 7) || (temp_r1 = (*(s16 *)((u8 *)(temp_r0) + 0x150)), ((s32) temp_r1 < 0)) || (var_r0 = (*(s32 *)((u8 *)((temp_r0 + (temp_r1 * 0x10))) + 0x10)), (var_r0 == 0))) {
        var_r0 = 0;
    }
    return var_r0;
}

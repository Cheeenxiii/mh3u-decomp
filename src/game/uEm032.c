/* name: isTargetable */
#include "types.h"

s32 func_00843738(s32, u8, u8);
s32 func_00843dd0(s32, u8, u8);

s32 uEm032_vf64(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r0;
    u8 temp_r0_3;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r0 = *(u8 **)temp_r4;
    if (func_00843738(arg0, *(u8 *)(temp_r0 + 0xDF), *(u8 *)(temp_r0 + 0xE0)) != 0) {
        return 0;
    }
    temp_r0 = *(u8 **)temp_r4;
    if (func_00843dd0(arg0, *(u8 *)(temp_r0 + 0xDF), *(u8 *)(temp_r0 + 0xE0)) != 0) {
        return 0;
    }
    temp_r0_3 = *(u8 *)(*(u8 **)temp_r4 + 0xA);
    if ((temp_r0_3 != 0) && (temp_r0_3 != 2) && (temp_r0_3 != 5) && (temp_r0_3 != 6)) {
        return 0;
    }
    return 1;
}

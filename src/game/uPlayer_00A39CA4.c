#include "types.h"

s32 uPlayerTest_getJointIndex(s32, s32);

s32 func_00a39ca4(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (uPlayerTest_getJointIndex(arg0, 0x424) > 0) {
        var_r4 = 1;
    }
    return var_r4;
}

s32 uPlayer_isValidJointNo(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u16 *)((u8 *)(temp_r0) + 0xE2E)) != arg1) && ((*(u16 *)((u8 *)(temp_r0) + 0xE30)) != arg1)) {
        if ((*(u16 *)((u8 *)(temp_r0) + 0xE32)) != arg1) {
            return 0;
        }
        goto block_6;
    }
block_6:
    return 1;
}

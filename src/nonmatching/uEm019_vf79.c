/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uEnemy_vf79();

s32 uEm019_vf79(s32 arg0, s32 arg1) {
    s32 var_r0;
    u8 *temp_r1;

    var_r0 = uEnemy_vf79();
    temp_r1 = (u8 *)arg0 + 0x1800;
    if (arg1 != 0x40) {
        if ((arg1 == 0x41) && ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r1) + 0x248))) + 3)) == 0x39)) {
            goto block_3;
        }
        return var_r0;
    }
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r1) + 0x248))) + 3)) != 0x13) {
        return var_r0;
    }
block_3:
    var_r0 = 1;
    return var_r0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 findEntryIndex_00a12104(u8 *arg0, s32 arg2, s32 arg3) {
    u32 var_r0;
    u8 *temp_r1;
    u8 *temp_lr;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x60));
    if (temp_r1 != NULL) {
        if (*(u32 *)((u8 *)(temp_r1) + 8) != 0) {
            var_r0 = 0;
            while (var_r0 < *(u32 *)((u8 *)(temp_r1) + 8)) {
                temp_lr = temp_r1 + (var_r0 * 0x10);
                if ((((*(s32 *)((u8 *)((temp_lr + 0x10)) + 4)) ^ arg3) | ((*(s32 *)((u8 *)(temp_lr) + 0x10)) ^ arg2)) != 0) {
                    var_r0 += 1;
                } else {
                    return var_r0;
                }
            }
        }
    }
    return -1U;
}

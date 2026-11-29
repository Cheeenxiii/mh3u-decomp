/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void sAinpc_vf7(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r1_2;
    u32 var_r0;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r2;

    var_r0 = 0;
    do {
        temp_r2 = arg0 + (var_r0 * 4);
        temp_r1 = (*(void **)((u8 *)(temp_r2) + 0x14));
        if (temp_r1 != NULL) {
            temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
            if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
                (*(void **)((u8 *)(temp_r2) + 0x14)) = NULL;
            }
        }
        var_r0 += 1;
    } while (var_r0 < 2U);
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x28));
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x28)) = NULL;
        }
    }
}

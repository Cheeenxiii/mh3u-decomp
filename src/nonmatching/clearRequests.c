/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005021d8(s32, s32);

void clearRequests(u8 *arg0) {
    s32 temp_r0_2;
    u32 var_r4;
    u8 temp_r0;
    s32 temp_r1;

    temp_r0 = (*(u8 *)((u8 *)(arg0) + 4));
    if ((temp_r0 != 1) && (temp_r0 != 2) && (temp_r0 != 3)) {
        return;
    }
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x20C));
    (*(u8 *)((u8 *)(arg0) + 4)) = 4U;
    var_r4 = 0;
    if ((u32) (temp_r1 & 3) > 0U) {
        do {
            temp_r0_2 = (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x204));
            if (temp_r0_2 != 0) {
                func_005021d8(temp_r0_2, 1);
            }
            var_r4 += 1;
        } while ((u32) (temp_r1 & 3) > var_r4);
    }
}

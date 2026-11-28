/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 calcBoundingBox_00141b60(void **);

void func_0018dd0c(u8 *arg0, s32 arg1) {
    u32 temp_r5;
    u32 var_r4;
    void **temp_r8;

    var_r4 = 0;
    temp_r5 = *(u32 *)(arg0 + (arg1 * 0x14) + 0x14);
    if (temp_r5 > 0U) {
        do {
            if ((arg1 == 0) && (var_r4 < *(u32 *)(arg0 + 0x14))) {
                temp_r8 = *(void ***)(*(s32 *)(arg0 + 0x20) + (var_r4 * 4));
                if (temp_r8 != NULL) {
                    (*(s32 (**)(void **))((u8 *)(*temp_r8) + 0x40))(temp_r8);
                    calcBoundingBox_00141b60(temp_r8);
                }
            }
            var_r4 += 1;
        } while (var_r4 < temp_r5);
    }
}

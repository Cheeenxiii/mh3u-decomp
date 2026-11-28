/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uGeometry2Group_vf11(u8 *arg0) {
    u32 temp_r6;
    u32 var_r4;
    u32 *temp_r0;
    s32 (*temp_r1)();

    temp_r6 = *(u32 *)(arg0 + 0x40);
    var_r4 = 0;
    while (var_r4 < temp_r6) {
        if (*(u32 *)(arg0 + 0x40) > var_r4) {
            temp_r0 = *(u32 **)(*(s32 *)(arg0 + 0x4C) + (var_r4 * 4));
            if (temp_r0 != NULL) {
                temp_r1 = *(s32 (**)())((u8 *)(*temp_r0) + 0x2C);
                temp_r1();
            }
        }
        var_r4 += 1;
    }
}

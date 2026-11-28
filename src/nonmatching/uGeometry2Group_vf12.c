/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uGeometry2Group_vf12(u8 *arg0, s32 arg1) {
    u32 temp_r6;
    u32 var_r4;
    void **temp_r0;

    temp_r6 = *(u32 *)(arg0 + 0x40);
    var_r4 = 0;
    if (temp_r6 > 0U) {
        do {
            if (*(u32 *)(arg0 + 0x40) > var_r4) {
                temp_r0 = *(void ***)(*(s32 *)(arg0 + 0x4C) + (var_r4 * 4));
                if (temp_r0 != NULL) {
                    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x30))(temp_r0, arg1);
                }
            }
            var_r4 += 1;
        } while (var_r4 < temp_r6);
    }
}

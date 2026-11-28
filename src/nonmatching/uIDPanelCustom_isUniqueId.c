/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0051dc60();
s32 func_0051dc68(s32);

s32 uIDPanelCustom_isUniqueId(s32 arg0, s32 arg1) {
    s32 temp_r7;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;

    var_r4 = 0;
loop_1:
    temp_r0 = (u8 *)(arg0 + (var_r4 * 0x70));
    if ((*(u8 *)((u8 *)(temp_r0) + 0x4EB)) != 0) {
        temp_r0_2 = temp_r0 + 0x4D0;
        if ((temp_r0_2 != NULL) && ((*(u8 *)((u8 *)(temp_r0_2) + 0x1C)) != arg1)) {
            temp_r7 = func_0051dc60();
            if (temp_r7 == func_0051dc68(arg1)) {
                return 0;
            }
            goto block_8;
        }
        return 0;
    }
block_8:
    var_r4 += 1;
    if (var_r4 >= 7) {
        return 1;
    }
    goto loop_1;
}

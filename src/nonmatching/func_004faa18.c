/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkItemUse */
#include "types.h"

s32 insertRange(s32, u16, u16);
s32 findEntryById_004fcf50(u16);

s32 func_004faa18(s32 arg1, u16 arg2) {
    s32 temp_r0;
    s32 var_r4;
    u16 temp_r1;

    if (insertRange(arg1, arg2, arg2) != 0) {
        temp_r0 = findEntryById_004fcf50(arg2);
        if (temp_r0 != 0) {
            var_r4 = 0;
loop_3:
            temp_r1 = (*(u16 *)((u8 *)((temp_r0 + (var_r4 * 2))) + 2));
            if (temp_r1 != 0) {
                if (insertRange(arg1, temp_r1, temp_r1) == 0) {
                    return 2;
                }
                var_r4 += 1;
                if (var_r4 >= 3) {
                    return 0;
                }
                goto loop_3;
            }
            return 0;
        }
        return 0;
    }
    return 2;
}

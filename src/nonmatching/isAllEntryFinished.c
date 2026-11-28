/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isAllEntryFinished(s32 arg0) {
    s32 var_r1;
    u8 *temp_r2;

    var_r1 = 0;
loop_1:
    temp_r2 = (u8 *)(arg0 + 0x7600 + (var_r1 * 8));
    if (((*(u8 *)((u8 *)(temp_r2) + 4)) == 0) || ((*(u8 *)((u8 *)(temp_r2) + 7)) != 0xFF)) {
        var_r1 += 1;
        if (var_r1 >= 8) {
            return 1;
        }
        goto loop_1;
    }
    return 0;
}

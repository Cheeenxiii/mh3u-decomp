#include "types.h"

s32 uCharacter_findJointNo(s32 arg0, s32 arg1) {
    s32 var_r2;
    u8 *temp_r3;
    s32 *p;

    var_r2 = 0;
loop_1:
    temp_r3 = (u8 *)arg0 + (var_r2 * 0xC);
    p = (s32 *)(temp_r3 + 0x2580);
    if ((*p != -1) && (p[1] == arg1)) {
        return *p;
    }
    var_r2 += 1;
    if (var_r2 >= 0x10) {
        return -1;
    }
    goto loop_1;
}

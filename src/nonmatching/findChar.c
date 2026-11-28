/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *findChar(s32 arg0, u8 arg1) {
    u8 *var_r0;
    u8 temp_r1;

    var_r0 = (u8 *)arg0 - 1;
loop_1:
    var_r0 += 1;
    temp_r1 = *var_r0;
    if (arg1 == temp_r1) {
        return var_r0;
    }
    if (temp_r1 == 0) {
        return NULL;
    }
    goto loop_1;
}

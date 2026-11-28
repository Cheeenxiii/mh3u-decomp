/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca957c;

s32 strcmp_00134610(s8 *arg0, s8 *arg1) {
    s32 temp_r4;
    s8 *var_r0;
    s8 *var_r1;
    s8 temp_ip;
    s8 temp_r3;

    var_r0 = arg0;
    var_r1 = arg1;
loop_1:
    temp_r3 = *var_r0;
    temp_ip = *var_r1;
    temp_r4 = *(&data_00ca957c + (temp_r3 * 4)) - *(&data_00ca957c + (temp_ip * 4));
    if ((temp_r4 == 0) && (temp_r3 != 0) && (temp_ip != 0)) {
        var_r0 += 1;
        var_r1 += 1;
        goto loop_1;
    }
    return temp_r4;
}

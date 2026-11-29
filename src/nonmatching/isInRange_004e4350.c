/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 isInRange_004e4350(u8 *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r3_2;
    s32 var_ge;
    u8 *temp_r3;

    temp_r3 = LDP(void, arg0, 8);
    if ((s32) (LD(s32, temp_r3, 8)) > 0) {
        temp_r2 = LD(s32, temp_r3, 0);
        temp_r3_2 = LD(s32, temp_r3, 4);
        if (temp_r2 < temp_r3_2) {
            var_ge = temp_r2 >= arg1;
            if (temp_r2 <= arg1) {
                var_ge = temp_r3_2 <= arg1;
            }
            if (!var_ge) {

                return 1;
            }

            return 0;
        }
        if (((arg1 >= 0) && (arg1 < temp_r3_2)) || ((temp_r2 <= arg1) && ((s32) (LD(s32, arg0, 4)) > arg1))) {
            return 1;
        }

        return 0;
    }
    return 0;
}

#include "types.h"
#include "ptr.h"

u8 *findItemByType(u8 *arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r2;
    u8 **var_r0_2;
    u8 *var_r0;

    var_r0 = LDP(u8, arg0, 0x698);
    if (var_r0 != NULL) {
        temp_r3 = LD(s32, var_r0, 8);
        var_r2 = 0;
        var_r0_2 = (u8 **)(var_r0 + 0x408 + 4);
        if (temp_r3 > 0) {
loop_2:
            if (LD(u8, *var_r0_2, 2) == arg1) {
                var_r0 = *var_r0_2;
                return var_r0;
            }
            var_r2 += 1;
            var_r0_2 += 1;
            if (temp_r3 <= var_r2) {
                return NULL;
            }
            goto loop_2;
        }
        return NULL;
    }
    return var_r0;
}

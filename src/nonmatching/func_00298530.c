/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00298530(u8 *arg0) {
    s32 temp_r2;
    s32 var_r1;
    u32 temp_r3;

    var_r1 = -1;
    if (arg0 != NULL) {
        temp_r3 = (*(u32 *)((u8 *)(arg0) + 0x50));
        if (temp_r3 < 2U) {
            temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x54));
            if ((temp_r2 >= 0) && (temp_r2 < 5)) {
                var_r1 = (*(s32 *)((u8 *)((arg0 + (temp_r2 * 8) + (temp_r3 * 4))) + 0x5C));
            }
        }
    }
    return var_r1;
}

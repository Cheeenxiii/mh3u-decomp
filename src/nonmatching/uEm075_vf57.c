/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0083e044(s32);

void uEm075_vf57(s32 arg0) {
    s32 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = (u8 *)(arg0 + (var_r4 * 4) + 0x1C00) + 0x29C;
        if ((*(s32 *)temp_r5) != -1) {
            func_0083e044(arg0);
            (*(s32 *)temp_r5) = -1;
        }
        var_r4 += 1;
    } while (var_r4 < 3);
}

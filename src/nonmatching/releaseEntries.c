/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);

void releaseEntries(s32 arg0) {
    u32 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 4);
        if ((*(s32 *)(temp_r5 + 0x1CC)) != 0) {
            func_0097e030(arg0);
            (*(s32 *)(temp_r5 + 0x1CC)) = 0;
            if ((*(s32 *)(temp_r5 + 0x2CC)) != 0) {
                func_0097e030(arg0);
                (*(s32 *)(temp_r5 + 0x2CC)) = 0;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);
}

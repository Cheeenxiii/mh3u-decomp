/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00167618(s32);
extern s32 data_00ca8920;

void uAinpc_clearTarget(s32 arg0, s32 arg1) {
    s32 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 0xC) + 0x1400 + 0x1F4;
        if ((*(s32 *)temp_r5 != -1) && (*(s32 *)(temp_r5 + 4) == arg1)) {
            func_00167618(data_00ca8920);
            *(s32 *)temp_r5 = -1;
            *(s8 *)(temp_r5 + 8) = 0;
            *(s32 *)(temp_r5 + 4) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
}

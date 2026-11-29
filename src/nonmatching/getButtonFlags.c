/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 getButtonFlags(s32 arg0) {
    u32 var_r3;
    u32 var_r1;
    u8 *temp_r2;

    var_r3 = 0;
    for (var_r1 = 0; var_r1 < 8U; var_r1++) {
        temp_r2 = (u8 *)(arg0 + (var_r1 * 0xB4));
        if ((*(u8 *)(temp_r2 + 0x7480) != 0) && ((*(s32 *)(temp_r2 + 0x7524)) & 0x20)) {
            var_r3 |= 1 << var_r1;
        }
    }
    return var_r3;
}

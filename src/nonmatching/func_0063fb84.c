/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0063fb84(u8 *arg0) {
    u8 temp_r2;
    u8 temp_r0;

    temp_r2 = *(u8 *)(arg0 + 0xED);
    if ((temp_r2 == 6) || (temp_r2 == 0x14)) {
        temp_r0 = *(u8 *)(arg0 + 0xEE);
        if ((temp_r0 == 1) || (temp_r0 == 2)) {
            return 1;
        }
    }
    return 0;
}

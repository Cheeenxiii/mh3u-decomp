/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_002570fc(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = (u8 *)*(s32 *)(arg0 + 0x14);
    if (temp_r1 != 0) {
        temp_r1 += 0x1D8;
        if (*(u8 *)(temp_r1 + 0x3B0) != 1) {
            if (*(u8 *)(temp_r1 + 0x258) == 1) {
                return 1;
            }
        }
    }
    return 0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005985bc(s32 arg1, s32 arg2) {
    s32 i;
    u8 *temp_r5;

    for (i = 0; i < 8; i++) {
        temp_r5 = (u8 *)arg1 + (i * 0x18);
        if (i == arg2) {
            (*(s8 *)(temp_r5 + 0xB1)) = 1;
        } else {
            (*(s8 *)(temp_r5 + 0xB1)) = 0;
        }
    }
}

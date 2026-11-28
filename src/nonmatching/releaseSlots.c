/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);

void releaseSlots(s32 arg0) {
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r0 = (u8 *)arg0 + (var_r4 * 0x98);
        if ((*(s32 *)((u8 *)(temp_r0) + 0x6C)) & 0xFF0000) {
            temp_r5 = temp_r0 + 0x58;
            if ((*(s32 *)((u8 *)(temp_r5) + 4)) != 0) {
                func_0097e030(arg0);
                (*(s32 *)((u8 *)(temp_r5) + 4)) = 0;
            }
            (*(s8 *)((u8 *)(temp_r5) + 0x16)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
}

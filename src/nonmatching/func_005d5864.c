/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clearSlot */
#include "types.h"

void func_005d5864(s32 arg0, s32 arg1) {
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + 0x7600);
    temp_r4 = temp_r4 + (arg1 * 8);
    if (*(u8 *)(temp_r4 + 4) != 0) {
        temp_r0 = *(u8 **)(temp_r4 + 0);
        *(u8 *)(temp_r4 + 4) = 0U;
        if (temp_r0 != NULL) {
            temp_r1 = (*(s32 *)(temp_r0 + 4)) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {
                *(u8 **)(temp_r4 + 0) = NULL;
            } else {
                (*(s32 (**)())((*(u8 **)(temp_r0 + 0)) + 0x40))();
                *(u8 **)(temp_r4 + 0) = NULL;
            }
        }
        *(s8 *)(temp_r4 + 5) = 0xFF;
        *(s8 *)(temp_r4 + 6) = 0;
        *(s8 *)(temp_r4 + 7) = 0xFF;
        *(u8 **)(temp_r4 + 0) = NULL;
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00beb670;

void func_0031bb50(void) {
    u8 *temp_r0;

    if (data_00beb670 != 0) {
        temp_r0 = data_00beb670 + 4;
        if (temp_r0 != 0) {
            if (*(u8 *)(temp_r0 + 0x24) == 0) {
                *(s8 *)(temp_r0 + 0x26) = 1;
                *(u8 *)(temp_r0 + 0x24) = 1;
                *(s8 *)(temp_r0 + 0x25) = 1;
                *(s16 *)(temp_r0 + 0x30) = -1;
                *(s8 *)(temp_r0 + 0x28) = 0;
            }
        }
    }
}

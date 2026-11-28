/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00beb670;

void func_0031d2e8(void) {
    u8 *temp_r0;

    if (data_00beb670 != NULL) {
        temp_r0 = data_00beb670 + 4;
        if (temp_r0 != NULL) {
            if (*(u8 *)(temp_r0 + 0x25) == 0) {
                *(u8 *)(temp_r0 + 0x25) = 1;
                *(s8 *)(temp_r0 + 0x28) = 0;
            }
        }
    }
}

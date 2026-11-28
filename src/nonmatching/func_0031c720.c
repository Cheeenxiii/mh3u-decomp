/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00beb670;

u8 func_0031c720(void) {
    u8 *temp_r0;

    if (data_00beb670 != 0) {
        temp_r0 = (u8 *)data_00beb670 + 4;
        if (temp_r0 != 0) {
            if (*(u8 *)(temp_r0 + 0x27) != 0) {
                return 1;
            }
            return 0;
        }
    }
    return 0;
}

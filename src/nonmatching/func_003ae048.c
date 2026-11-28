/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00b03725;

u8 func_003ae048(u32 arg0, s32 arg1) {
    u8 *temp_r0_2;

    if (arg0 < 0x4CU) {
        temp_r0_2 = &data_00b03725 + (arg0 * 2);
        if (arg1 == 0) {
            if (*(u8 *)(temp_r0_2 + 0) == 0) {
                return 0;
            }
            return 1;
        }
        if (arg1 == 1) {
            if (*(u8 *)(temp_r0_2 + 1) != 0) {
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

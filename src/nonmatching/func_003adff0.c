/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00beb758;

u8 func_003adff0(u32 arg0, s32 arg1) {
    s32 temp_r0;

    if (arg0 < 0x1CU) {
        temp_r0 = (&data_00beb758)[arg0];
        if (temp_r0 != 0) {
            return *(u8 *)(temp_r0 + arg1);
        }
    }
    return 0xFFU;
}

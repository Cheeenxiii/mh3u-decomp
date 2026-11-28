/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 data_00beb670;

void func_0031d6ac(u32 arg0) {
    u8 *temp_r1;

    if (data_00beb670 != 0) {
        temp_r1 = (u8 *)data_00beb670 + 4;
        if (temp_r1 != 0) {
            if (arg0 < 0x1CU) {
                *(u32 *)(temp_r1 + 0x6C) = arg0;
            }
        }
    }
}

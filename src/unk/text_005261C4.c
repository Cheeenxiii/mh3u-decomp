#include "types.h"
#include "ptr.h"

extern P(u8) data_00c40728;

void func_005261c4(void) {
    u8 *temp_r0;

    temp_r0 = data_00c40728 + 0x14;
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x2C4) = 0;
        LD(s8, temp_r0, 0x1E) = 0;
    }
}

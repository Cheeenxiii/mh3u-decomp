#include "types.h"
#include "ptr.h"

extern P(u8) data_00c43360;

void func_005f2b08(void) {
    u8 *temp_r0;

    temp_r0 = data_00c43360 + 0x5E00 + 0xD2;
    LD(s8, temp_r0, 3) = 0;
    LD(s8, temp_r0, 2) = 0xFC;
}

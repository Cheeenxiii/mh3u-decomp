#include "types.h"
#include "ptr.h"

extern P(u8) data_00c43360;

void func_005d3428(void) {
    u8 *temp_r0;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;

    temp_r0 = data_00c43360 + 0x5C00 + 0x23C;
    temp_r1 = *(u8 *)(temp_r0 + 8);
    if (temp_r1 != 0) {
        *(u8 *)(temp_r0 + 8) = (u8)(temp_r1 - 1);
    }
    temp_r1_2 = *(u8 *)(temp_r0 + 0x10);
    if (temp_r1_2 != 0) {
        *(u8 *)(temp_r0 + 0x10) = (u8)(temp_r1_2 - 1);
    }
    temp_r1_3 = *(u8 *)(temp_r0 + 0x18);
    if (temp_r1_3 != 0) {
        *(u8 *)(temp_r0 + 0x18) = (u8)(temp_r1_3 - 1);
    }
}

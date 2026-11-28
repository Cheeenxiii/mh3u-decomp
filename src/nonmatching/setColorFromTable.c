/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00b028a0;

void setColorFromTable(u8 *arg0, s32 arg2) {
    u8 *temp_r1;
    u32 idx;

    idx = arg2 * 3;
    temp_r1 = &data_00b028a0 + idx;
    (*(s8 *)(arg0 + 3)) = 0xFF;
    arg0[0] = temp_r1[0];
    arg0[1] = temp_r1[1];
    arg0[2] = temp_r1[2];
}

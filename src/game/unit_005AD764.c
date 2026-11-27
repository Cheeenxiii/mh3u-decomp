#include "types.h"

void func_005ad764(u32 *arg0, s32 arg1) {
    u32 temp_r1;

    temp_r1 = arg1 + *arg0;
    if (temp_r1 > 0xF423FU) {
        *arg0 = 0xF423F;
        return;
    }
    *arg0 = temp_r1;
}

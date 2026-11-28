/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00c42588[];

u8 func_00a347bc(u32 arg1) {
    u8 temp_r1;

    if (arg1 >= 0x1CU) {
        return 0xFFU;
    }
    temp_r1 = data_00c42588[arg1];
    if (temp_r1 == 0xFF) {
        return arg1;
    }
    return temp_r1;
}

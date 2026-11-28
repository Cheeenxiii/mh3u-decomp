/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c3b978;

s32 func_00635928(s32 arg1) {
    s32 temp_r0_2;
    u8 temp_r0;

    temp_r0_2 = data_00c3b978 + 0x138;
    if (temp_r0_2 != 0) {
        temp_r0 = (*(u8 *)((u8 *)((temp_r0_2 + arg1)) + 0x98));
        if (temp_r0 != 0) {
            return temp_r0 & 0x3F;
        }
    }
    return 0xFF;
}

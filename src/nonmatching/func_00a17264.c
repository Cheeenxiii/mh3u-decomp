/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isButtonActive */
#include "types.h"

s32 func_00a17264(u8 *arg0) {
    s32 temp_r1_2;
    s32 temp_r2;
    u8 *temp_r1;
    s32 ret;

    ret = 0;
    temp_r1 = *(u8 **)(arg0 + 0x2A8);
    if (temp_r1 == NULL) {
        return ret;
    }
    temp_r1_2 = *(s32 *)(temp_r1 + 0xC);
    if (*(s32 *)(arg0 + 0x17C) == 0xD) {
        if (temp_r1_2 == 3 || temp_r1_2 == 0xB || temp_r1_2 == 0x51 || temp_r1_2 == 0x24 || temp_r1_2 == 0x25) {
            ret = 1;
        }
    }
    temp_r2 = *(s32 *)(arg0 + 0x298);
    if (temp_r2 & 1) {
        return 0;
    }
    if (temp_r1_2 == 1) {
        ret = 1;
    }
    if (temp_r2 & 0x200) {
        if (temp_r1_2 == 0x24) {
            ret = 1;
        }
        return ret;
    }
    return 0;
}

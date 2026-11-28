#include "types.h"

s32 func_00534dc8(u8 *arg0) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r1 = *(u8 *)(arg0 + 0x312);
    if (temp_r1 == 2) {
        temp_r0 = *(u8 **)(arg0 + 0x34);
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x34C);
        }
    } else if (temp_r1 == 5) {
        temp_r0 = *(u8 **)(arg0 + 0x44);
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x54);
        }
    } else {
        temp_r0 = *(u8 **)(arg0 + 0x3C);
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x118);
        }
    }
    return 0;
}

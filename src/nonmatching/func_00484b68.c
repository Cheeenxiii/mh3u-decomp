/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00484b68(u8 *arg0) {
    u32 temp_r1;
    u8 *temp_r0;

    temp_r1 = *(u32 *)(arg0 + 0x44);
    temp_r0 = *(u8 **)(arg0 + 0x18);
    if (*(u32 *)(temp_r0 + 0x3C) <= temp_r1) {
        return 0;
    }
    *(s8 *)(temp_r0 + 0xF5) = 1;
    return *(s32 *)(*(u32 **)(temp_r0 + 0x48)[temp_r1] + 0xC);
}

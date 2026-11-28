/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setFlag_00999d04(s32 arg0, u32 arg1) {
    u32 temp_r0;
    s32 temp_r2;

    temp_r2 = arg0 + 0x7400;
    temp_r0 = arg1 >> 5;
    temp_r2 = temp_r2 + 0xD8;
    if (temp_r0 >= 2U) {
        return;
    }
    *(u32 *)(temp_r2 + (temp_r0 * 4)) = *(u32 *)(temp_r2 + (temp_r0 * 4)) | (1 << (arg1 & 0x1F));
}

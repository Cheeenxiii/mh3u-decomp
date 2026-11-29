/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setFlag_0099abf4(s32 arg0, u32 arg1) {
    s32 temp_r2;
    u32 temp_r0;

    temp_r0 = arg1 >> 5;
    temp_r2 = arg0 + 0x7000;
    if (temp_r0 >= 1U) {
        return;
    }
    temp_r2 += 0x4E0;
    *(u32 *)(temp_r2 + (temp_r0 * 4)) = *(u32 *)(temp_r2 + (temp_r0 * 4)) | (1 << (arg1 & 0x1F));
}

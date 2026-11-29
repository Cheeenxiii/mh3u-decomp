/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setFlag_0099858c(s32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    u32 temp_r0;

    temp_r0 = arg3 >> 5;
    if (temp_r0 >= arg2) {
        return (s32) temp_r0;
    }
    *(s32 *)(arg1 + (temp_r0 * 4)) = *(s32 *)(arg1 + (temp_r0 * 4)) | (1 << (arg3 & 0x1F));
    return (s32) temp_r0;
}

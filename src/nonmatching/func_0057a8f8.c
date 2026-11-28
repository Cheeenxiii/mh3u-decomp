/* Not matching yet: equivalent code, a few instructions differ. */
/* name: playSoundGroup */
#include "types.h"

s32 memcpy_0010ad38(s32, s32, s32);

void func_0057a8f8(u8 *arg0, s32 arg1) {
    s32 *ptr;
    s32 temp_r7;
    s32 var_r6;
    u32 temp_r0;
    u32 var_r4;

    temp_r0 = *(u32 *)(arg0 + 0x2C);
    if (temp_r0 != 1) {
        var_r6 = arg1;
        var_r4 = 0;
        if (temp_r0 > 0U) {
            do {
                ptr = *(s32 **)(arg0 + 0x28);
                temp_r7 = (var_r4 * 0xC) + 8;
                memcpy_0010ad38(*(ptr + ((var_r4 * 0xC) + 4)), var_r6, *(ptr + temp_r7));
                var_r4 += 1;
                var_r6 += *(ptr + temp_r7);
            } while ((u32) * (u32 *)(arg0 + 0x2C) > var_r4);
        }
        return;
    }
    memcpy_0010ad38(*(s32 *)(arg0 + 0x20), arg1, *(s32 *)(arg0 + 0x24));
}

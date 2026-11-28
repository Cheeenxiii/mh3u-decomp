/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00501550(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    s32 *src;
    s32 *dst;
    s32 i;

    src = (s32 *)arg1;
    dst = (s32 *)(arg0 + 0x34);
    for (i = 0; i < 12; i++) {
        dst[i] = src[i];
    }

    temp_r0 = *(u8 **)(arg0 + 0x68);
    src = (s32 *)arg1;
    dst = (s32 *)(temp_r0 + 0x38);
    for (i = 0; i < 12; i++) {
        dst[i] = src[i];
    }

    *(u16 *)(temp_r0 + 0x6C) |= 1;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004eb25c(s32 arg0, u8 *arg1) {
    u32 *dst;
    u32 *src;

    dst = (u32 *)(arg0 + 0x3F8);
    src = (u32 *)arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    src = (u32 *)(arg1 + 0x14);
    dst[5] = src[0];
    dst[6] = src[1];
    dst[7] = src[2];
    dst[8] = src[3];
}

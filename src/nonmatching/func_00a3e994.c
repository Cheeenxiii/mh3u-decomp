/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00a3e994(u8 *arg0, u8 *arg1) {
    void **temp_r0;
    u8 *temp_r4;
    s32 *src;
    s32 *dst;

    if (arg1 == NULL) {
        return;
    }
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x2C));
    if ((temp_r0 == NULL) || ((*(s32 (**)())((u8 *)(*temp_r0) + 0x18))() != 0)) {
        temp_r4 = arg0 + 0x20;
    } else {
        temp_r4 = arg0 + 0x3C;
    }
    src = (s32 *)temp_r4;
    dst = (s32 *)arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

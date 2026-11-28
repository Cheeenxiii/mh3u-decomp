/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void calcSize_00a27254(u8 *arg0, u8 *arg2) {
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_ip;

    temp_r2 = *(s32 *)(arg2 + 0x138);
    temp_ip = *(s32 *)(arg2 + 0x130);
    temp_r3 = *(s32 *)(arg2 + 0x134);
    *(s32 *)(arg0 + 4) = temp_ip - temp_r3;
    *(s32 *)(arg0 + 0) = temp_r2 - temp_ip;
}

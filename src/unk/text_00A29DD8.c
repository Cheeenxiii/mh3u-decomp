#include "types.h"

s32 func_00a29dd8(u8 *arg0) {
    s32 *temp_r0;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xDC));
    if (temp_r1 == NULL) {
        return (*(s32 *)((u8 *)(arg0) + 0xD4));
    }
    temp_r0 = (*(s32 **)((u8 *)(temp_r1) + 0xA4));
    if (temp_r0 != NULL) {
        return *temp_r0;
    }
    return -1;
}

s32 func_00a29dfc(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xD0)) & 1;
}

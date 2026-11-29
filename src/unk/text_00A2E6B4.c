#include "types.h"

s32 func_00a2e6b4(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 4));
    if (((temp_r0 & 7) == 2) && (temp_r0 & 0x400)) {
        return 1;
    }
    return 0;
}

s32 func_00a2e6d8(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 4)) & 7;
    if ((temp_r0 != 2) && (temp_r0 != 1)) {
        return 0;
    }
    return 1;
}

s32 func_00a2e6f4(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 4)) & 7;
}

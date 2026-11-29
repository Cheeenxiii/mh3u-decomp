#include "types.h"

s32 func_00a128f0(void **arg0) {
    s32 *temp_r0;

    temp_r0 = (*(s32 *(**)(void **))((u8 *)(*arg0) + 0x9C))(arg0);
    if (temp_r0 != NULL) {
        return *temp_r0;
    }
    return -1;
}

s32 func_00a12910(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x178));
}

s32 func_00a12918(s32 arg0) {
    return arg0 + 0x860;
}

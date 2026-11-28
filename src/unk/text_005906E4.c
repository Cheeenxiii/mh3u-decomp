#include "types.h"

void func_005906e4(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x274)) = arg1;
    (*(s8 *)((u8 *)(arg0) + 0x273)) = 1;
}

s32 func_005906f4(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0x32));
    if ((temp_r0 != 0) && (temp_r0 != 5)) {
        return 1;
    }
    return 0;
}

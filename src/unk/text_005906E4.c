#include "types.h"

s32 func_005864c4(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2);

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

s32 func_0059070c(u8 *arg0, s32 arg1, s32 arg2) {
    f32 temp_s2;

    temp_s2 = (*(f32 *)((u8 *)(arg0) + 0x14));
    return func_005864c4(arg1, arg2, temp_s2 * 0.5f, (*(f32 *)((u8 *)(arg0) + 0x18)) * 0.5f, temp_s2);
}

#include "types.h"
#include "ptr.h"

s32 func_0094ca7c(s32 arg0, u32 arg1) {
    if (arg1 >= 8U) { } else {
        return (LD(s32, arg0 + (arg1 * 4), 4));
    }
    return 0;
}

typedef s32 VFn7(u8 *, s32);
void updateActiveSlots(s32 arg0, s32 arg1) {
    u32 var_r4;
    u8 *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = LDP(void, arg0 + (var_r4 * 4), 4);
        if ((temp_r0 != NULL) && (LD(s32, temp_r0, 8) == 1)) {
            VCALL(temp_r0, 0x7, VFn7)(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
}

typedef s32 VFn8(void *, s32);
void func_0094cadc(s32 arg0, s32 arg1) {
    u32 var_r4;
    void *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = LDP(void, arg0 + (var_r4 * 4), 4);
        if ((temp_r0 != NULL) && (LD(s32, temp_r0, 8) == 1)) {
            VCALL(temp_r0, 0x8, VFn8)(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
}

#include "types.h"

s32 func_008559a4(u8 *self, s32 arg1);
f32 func_0082fe88(s32 arg0, s32 arg1);

s32 func_006c437c(u8 *self, s32 arg1) {
    s32 temp_r0;

    if (arg1 == 0) { } else {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    temp_r0 = func_008559a4(self, 0);
    if ((temp_r0 != 1) && (temp_r0 != 2)) {
        return 0;
    }
    return 1;
}

void uEm006_vf58(u8 *self, s8 *arg1, s8 *arg2) {
    func_0082fe88((s32) self, 4);
    *arg1 = 0xC;
    *arg2 = 0;
}

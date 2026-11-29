#include "types.h"

extern s32 func_0082adb0(void *self);
extern s32 func_00844100(void *self);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0097e030(s32);

s32 func_006d98ac(void *self, s32 a)
{
    if ((a == 3 || a == 4) && func_0082adb0(self)) return 1;
    return 0;
}

s32 func_006d98d4(void *self, s32 a)
{
    if ((a == 3 || a == 4) && func_00844100(self)) return 1;
    return 0;
}

void uEm008_vf58(u8 *self, s8 *arg1, s8 *arg2) {
    func_0082fe88((s32) self, 4);
    *arg1 = 0xC;
    *arg2 = 0;
}

void uEm008_vf46(void *arg0) {
    u32 var_r4;
    s32 *var_r5;

    var_r4 = 0;
    do {
        var_r5 = (s32 *)((u8 *)arg0 + var_r4 * 4 + 0x1e80);
        if (*var_r5 != 0) {
            func_0097e030(*var_r5);
            *var_r5 = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x28U);
}

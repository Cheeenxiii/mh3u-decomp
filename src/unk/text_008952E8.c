#include "types.h"
#include "ptr.h"

void func_00891940(s32 arg0, s32 arg1);
u8 * func_008959c0(s32 arg0, s32 arg1);
extern s32 data_00beb6d0;
u8 *func_0057ab30();
s32 func_00894d64();

void func_008952e8(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = func_008959c0(arg0, arg1);
    if (temp_r0 != NULL) {
        func_00891940(data_00beb6d0, (s32) temp_r0);
    }
}

s32 func_00895310(void *self, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r6;
    u8 var_r0;

    temp_r0 = func_00894d64();
    if (temp_r0 > 0) {
        var_r6 = 0;
        var_r4 = 0;
        do {
            if (LD(u16, arg1 + (var_r4 * 2), 8) != 0) {
                var_r0 = *func_0057ab30();
                if ((var_r0 == 0) || ((u32) var_r0 > 3U)) {
                    var_r0 = 1;
                }
                var_r6 += var_r0;
            }
            var_r4 += 1;
        } while (var_r4 < temp_r0);
        if (var_r6 <= temp_r0) {
            return temp_r0 - var_r6;
        }
    }
    return 0;
}

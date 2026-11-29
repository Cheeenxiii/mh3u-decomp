#include "types.h"
#include "ptr.h"

s32 func_008959c0(u8 *, s32);
s32 func_008cd8e0(s32, s32);
extern P(u8) data_00c40738;

void func_008952a0(void) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r4;

    var_r4 = 0;
    temp_r5 = LD(s32, data_00c40738, 0x18);
    if (temp_r5 > 0) {
        do {
            temp_r0 = func_008959c0(data_00c40738, var_r4);
            if (temp_r0 != 0) {
                func_008cd8e0(temp_r0, var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < temp_r5);
    }
}

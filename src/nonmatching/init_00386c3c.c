/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **func_00974308();
extern s32 data_00b565f4;

void init_00386c3c(void) {
    s32 **temp_r0;
    s32 var_r2;
    u32 var_r1;

    temp_r0 = func_00974308();
    var_r2 = 0;
    *temp_r0 = &data_00b565f4;
    var_r1 = 0;
    do {
        (*(s32 *)((u8 *)(&temp_r0[var_r2]) + 0x1E8)) = 0;
        var_r2 += 1;
        (*(s32 *)((u8 *)(&temp_r0[var_r2]) + 0x1E8)) = 0;
        var_r2 += 1;
        var_r1 += 2;
    } while (var_r1 < 0xAU);
}

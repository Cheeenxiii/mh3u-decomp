#include "types.h"
#include "ptr.h"

s32 func_00535f7c(s32, s32, s32);

void func_00386ba8(void)
{
}

void func_00386bac(s32 arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_00535f7c(arg0, LD(s32, arg0 + (var_r4 * 4), 0x1EC), 0);
        var_r4 += 1;
    } while (var_r4 < 8U);
}

#include "types.h"

extern f32 calcSqDist(void *a, void *b);

s32 isSqrtLessThanSquare(void *a, void *b, f32 r)
{
    return calcSqDist(a, b) <= r * r;
}

void addToValueClamped(u16 *arg0, s32 arg1) {
    u32 var_r1;

    var_r1 = arg1 + *arg0;
    if (var_r1 >= 0x10000U) {
        var_r1 = -1U;
    }
    *arg0 = (u16) var_r1;
}

void func_005ad764(u32 *arg0, s32 arg1) {
    u32 temp_r1;

    temp_r1 = arg1 + *arg0;
    if (temp_r1 > 0xF423FU) {
        *arg0 = 0xF423F;
        return;
    }
    *arg0 = temp_r1;
}

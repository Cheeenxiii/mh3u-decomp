#include "types.h"
#include "ptr.h"

void calcInterpolatedMatrix(u8 *arg0, u8 *arg1, s32 arg2);
void calcInterpolatedPositions(u8 *arg0, u8 *arg1, s32 arg2);
s32 calcSpline();
u32 func_003ffef0(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 temp_r7;
    u32 temp_r4;

    temp_r4 = (u32) (LD(s32, arg1, 0x7C) << 0x10) >> 0x18;
    if (temp_r4 < 4U) {
        calcInterpolatedMatrix(arg0, arg1, arg2);
        return temp_r4;
    }
    temp_r7 = arg2 + ((((temp_r4 - 1) * arg3) + temp_r4) << 6);
    calcInterpolatedPositions(arg0, arg1, temp_r7);
    return (u32) calcSpline((s32) arg0, arg2, temp_r7, (s32) temp_r4, /* extra? */ arg3);
}

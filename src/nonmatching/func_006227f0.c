/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void fatalPrintf_00107298(u8 *self, u8 *arg1);
s32 func_0050ac00(s32 arg0, s32 arg1);
s32 func_0053b0c0(s32 arg0);
s32 func_0053b6a4(s32 arg0);
s32 func_00621ff8(s32 arg0, s32 arg1);
extern u8 data_00d932f8;
extern u8 func_00622858;

s64 func_006227f0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0053b6a4(arg1);
    temp_r0 = func_0050ac00(temp_r5, func_0053b0c0(arg2));
    if (temp_r0 & 0x80000000 & 0x80000000) {
        if (temp_r0 == -0x069FAFFE) {
            fatalPrintf_00107298(&data_00d932f8, &func_00622858);
        }
        return 0;
    }
    return (s64) func_00621ff8(arg0, arg1);
}

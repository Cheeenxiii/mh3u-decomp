/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_001c2730(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_001c2d2c(s32 arg0);
u8 * func_001c2de4(s32 arg0, s32 arg1);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

void func_0015fcc4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    u8 *temp_r0;

    temp_r0 = func_001c2de4(0x3F8, 0x10);
    if (temp_r0 == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = func_001c2d2c((s32) temp_r0);
    }
    func_001c2730((u8 *) var_r4, arg1, arg2, arg3);
    sUnit_addBottom(data_00ca898c, 0xD, (u8 *) var_r4, 0x08000000, 0);
}

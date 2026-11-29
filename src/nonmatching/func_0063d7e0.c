/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009efc50(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_009f0274(void);
u8 * func_009f0360(s32 arg0, s32 arg1);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

void func_0063d7e0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    if (func_009f0360(0x4C0, 0x10) == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = func_009f0274();
    }
    func_009efc50((u8 *) var_r4, arg1, arg2, arg3);
    sUnit_addBottom(data_00ca898c, 0xB, (u8 *) var_r4, 0, 0);
}

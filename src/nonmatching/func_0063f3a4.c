/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009e51e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_009e72b0(void);
u8 * func_009e736c(s32 arg0, s32 arg1);
s32 sUnit_addBottom(s32, s32, s32, s32, s32);
extern s32 data_00ca898c;

void func_0063f3a4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    if (func_009e736c(0x458, 0x10) == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = func_009e72b0();
    }
    func_009e51e4(var_r4, arg1, arg2, arg3);
    sUnit_addBottom(data_00ca898c, 0xB, var_r4, 0, 0);
}

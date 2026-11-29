/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_001d563c(u8 *arg0, s32 arg1);
s32 func_001d5d10(s32 arg0);
u8 * func_001d5d78(s32 arg0, s32 arg1);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

s32 func_00160460(s32 arg0, s32 arg1) {
    s32 var_r4;
    u8 *temp_r0;

    temp_r0 = func_001d5d78(0xC8, 0x10);
    if (temp_r0 == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = func_001d5d10((s32) temp_r0);
    }
    func_001d563c((u8 *) var_r4, arg1);
    return sUnit_addBottom(data_00ca898c, 0xD, (u8 *) var_r4, 0, 0);
}

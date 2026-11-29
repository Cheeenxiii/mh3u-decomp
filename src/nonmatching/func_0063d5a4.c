/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009e9a68(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_009ea080(void);
u8 * func_009ea15c(s32 arg0, s32 arg1);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

void func_0063d5a4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    if (func_009ea15c(0x478, 0x10) == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = func_009ea080();
    }
    func_009e9a68((u8 *) var_r4, arg1, arg2, arg3);
    sUnit_addBottom(data_00ca898c, 0xB, (u8 *) var_r4, 0, 0);
}

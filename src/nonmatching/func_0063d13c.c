/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009e1c3c(s32 arg0, u8 *arg1);
s32 func_009e2ad4(void);
u8 * func_009e2b64(s32 arg0, s32 arg1);
s32 sUnit_addBottom(s32, s32, s32, s32, s32);
extern s32 data_00ca898c;

void func_0063d13c(s32 arg0, u8 *arg1) {
    s32 var_r4;

    if (func_009e2b64(0x490, 0x10) == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = func_009e2ad4();
    }
    func_009e1c3c(var_r4, arg1);
    sUnit_addBottom(data_00ca898c, 0xB, var_r4, 0, 0);
}

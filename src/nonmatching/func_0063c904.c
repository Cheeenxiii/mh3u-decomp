/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009c1d30(s32 arg0, u8 *arg1, s32 arg2);
s32 func_009c4328(void);
u8 * func_009c44b0(s32 arg0, s32 arg1);
s32 sUnit_addBottom(s32, s32, s32, s32, s32);
extern s32 data_00ca898c;

void func_0063c904(s32 arg0, u8 *arg1, s32 arg2) {
    s32 var_r4;

    if (func_009c44b0(0x620, 0x10) == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = func_009c4328();
    }
    func_009c1d30(var_r4, arg1, arg2);
    sUnit_addBottom(data_00ca898c, 0xB, var_r4, 0, 0);
}

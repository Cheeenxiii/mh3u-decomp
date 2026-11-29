/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009dc8cc();
s32 func_009dce9c(void);
u8 * func_009dcf50(s32 arg0, s32 arg1);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

void func_0063ce98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    s32 var_r4;

    if (func_009dcf50(0x4C0, 0x10) == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = func_009dce9c();
    }
    func_009dc8cc((u8 *) var_r4, arg1, arg2, arg3, arg4);
    sUnit_addBottom(data_00ca898c, 0xB, (u8 *) var_r4, 0, 0);
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_copyMemory(s32, u8 *, s32);
s32 func_0022d080();
s32 release_0022d104(u8 *);

void func_00559b4c(u8 *arg0, u8 *arg1) {
    s32 var_r4;

    func_0022d080();
    var_r4 = *(s32 *)(arg1 + 0x100);
    if (var_r4 < 0) {
        var_r4 = 0;
    }
    if (var_r4 > 0) {
        rGUI_copyMemory((s32)(arg0 + 0xD4), arg1, var_r4);
    }
    *(s32 *)(arg0 + 0x1D4) = var_r4;
    release_0022d104(arg0);
}

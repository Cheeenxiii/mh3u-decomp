/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0022d080(u8 *arg0);
s64 release_0022d104(u8 *arg0);
s32 rGUI_copyMemory(u8 *, u8 *, s32);

void func_00559b4c(u8 *arg0, u8 *arg1) {
    s32 temp_gt;
    s32 var_r4;

    if (arg1 == NULL) {
        return;
    }
    func_0022d080(arg0);
    var_r4 = LD(s32, arg1, 0x100);
    temp_gt = var_r4 > 0;
    if (var_r4 < 0) {
        var_r4 = 0;
    }
    if (temp_gt) {
        rGUI_copyMemory(arg0 + 0xD4, arg1, var_r4);
    }
    LD(s32, arg0, 0x1D4) = var_r4;
    release_0022d104(arg0);
}

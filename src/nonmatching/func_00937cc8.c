/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
u8 *func_00937cc8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;

    rGUI_zeroMemory((s32) (arg0 + 4), 0x100);
    if ((s64) arg3 < 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    LD(s32, arg0, 0) = var_r1;
    LD(s32, arg0, 0xFC) = (s32) (arg3 & ~0x80000000);
    LD(s32, arg0, 0x100) = arg2;
    return arg0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_copyMemory(s32 (*)[], s32 *, s32);
extern s32 data_00b076a8;

u32 func_0099a910(s32 arg1) {
    s32 sp0[0x32];
    u32 var_r0;

    rGUI_copyMemory((s32 (*)[]) &sp0[0], &data_00b076a8, 0xC8);
    var_r0 = 0;
loop_1:
    if (sp0[var_r0] != arg1) {
        var_r0 += 1;
        if (var_r0 >= 0x32U) {
            return -1U;
        }
        goto loop_1;
    }
    return var_r0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 loadResource();

void func_00170654(u8 *arg0, u32 arg1, s32 arg3, f32 arg6) {
    s32 var_hi;
    u8 *temp_r1;

    var_hi = arg1 > 0xFFFFFFFFU;
    if (arg1 != 0xFFFFFFFFU) {
        var_hi = (*(u32 *)(arg0 + 0x74)) > arg1;
    }
    if (!var_hi) {
        return;
    }
    temp_r1 = (u8 *)((*(s32 **)(arg0 + 0x80))[arg1]);
    if ((temp_r1 != NULL) && ((arg3 == 0) || ((*(s32 *)(temp_r1 + 0x54)) != 0))) {
        loadResource(arg0, arg1, arg3, arg6);
    }
}

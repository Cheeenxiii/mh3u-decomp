/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(s32);

s32 isFlagEnabled(s32 arg0, u32 arg1) {
    s32 var_r5;
    u8 *temp_r0;

    var_r5 = 0;
    func_0022d080();
    if (arg1 < 8U) {
        temp_r0 = (u8 *)(arg0 + (arg1 * 8));
        if (((*(u8 *)((u8 *)(temp_r0) + 0x488)) != 0) && ((*(u8 *)((u8 *)(temp_r0) + 0x489)) != 0)) {
            var_r5 = 1;
        }
    }
    release_0022d104(arg0);
    return var_r5;
}
